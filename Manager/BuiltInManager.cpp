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
    _registry["help"] = make_unique<HelpCommand>(*this);

    Logger::log(Logger::LogLevel::Debug, "Built-In Manager Created");
}

Command* BuiltInManager::getCommand(const string& name)
{
    auto it = _registry.find(name);
    return (it != _registry.cend()) ? it->second.get() : nullptr;
}

void BuiltInManager::registerCommand(const std::string& name, std::unique_ptr<Command> cmd)
{
    _registry[name] = std::move(cmd);
}