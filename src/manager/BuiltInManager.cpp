#include <iostream>

#include "BuiltInManager.h"
#include "Logger.h"
#include "CommandMeta.h"
#include "ShellEngine.h"
#include "EchoCommand.h"
#include "ClsCommand.h"
#include "PauseCommand.h"
#include "WhoamiCommand.h"
#include "TypeCommand.h"
#include "MoreCommand.h"
#include "HelpCommand.h"
#include "QuitCommand.h"

BuiltInManager::BuiltInManager(ShellEngine& shell) :
    _shell(shell)
{
    _registry["echo"] = []() { return new EchoCommand(); };
    _registry["cls"] = []() { return new ClsCommand(); };
    _registry["pause"] = []() { return new PauseCommand(); };
    _registry["whoami"] = []() { return new WhoamiCommand(); };
    _registry["type"] = []() { return new TypeCommand(); };
    _registry["more"] = []() { return new MoreCommand(); };
    _registry["quit"] = [this]()
        {
            QuitCommand* quit = new QuitCommand();
            quit->setShellEngine(_shell);
            return quit;
        };
    _registry["help"] = [this]() { return new HelpCommand(*this); };
}

Command* BuiltInManager::createCommand(const std::string& name) const
{
    auto it = _registry.find(name);
    return (it != _registry.end()) ? it->second() : nullptr;
}