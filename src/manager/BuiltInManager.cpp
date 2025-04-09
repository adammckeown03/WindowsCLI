#include <iostream>

#include "BuiltInManager.h"
#include "Logger.h"
#include "ShellEngine.h"
#include "EchoCommand.h"
#include "CdCommand.h"
#include "ClsCommand.h"
#include "PauseCommand.h"
#include "WhoamiCommand.h"
#include "TypeCommand.h"
#include "MoreCommand.h"
#include "HelpCommand.h"
#include "QuitCommand.h"

using namespace std;

BuiltInManager::BuiltInManager()
{
    _registry["echo"] = make_unique<EchoCommand>();
    _registry["cd"] = make_unique<CdCommand>();
    _registry["cls"] = make_unique<ClsCommand>();
    _registry["pause"] = make_unique<PauseCommand>();
    _registry["whoami"] = make_unique<WhoamiCommand>();
    _registry["type"] = make_unique<TypeCommand>();
    _registry["more"] = make_unique<MoreCommand>();
    _registry["quit"] = make_unique<QuitCommand>();
    _registry["help"] = make_unique<HelpCommand>(*this);

    Logger::log(Logger::LogLevel::Debug, "Built-In Manager Created");
}

Command* BuiltInManager::getCommand(const std::string& name)
{
    auto it = _registry.find(name);
    return (it != _registry.cend()) ? it->second.get() : nullptr;
}