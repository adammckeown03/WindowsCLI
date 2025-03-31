#include <iostream>

#include "BuiltInManager.h"
#include "Logger.h"
#include "EchoCommand.h"
#include "ClsCommand.h"
#include "PauseCommand.h"
#include "WhoamiCommand.h"
#include "TypeCommand.h"
#include "MoreCommand.h"
#include "HelpCommand.h"
#include "QuitCommand.h"

BuiltInManager::BuiltInManager()
{
    _builtins["echo"] = new EchoCommand();
    _builtins["cls"] = new ClsCommand();
    _builtins["pause"] = new PauseCommand();
    _builtins["whoami"] = new WhoamiCommand();
    //_builtins["type"] = new TypeCommand();
    //_builtins["more"] = new MoreCommand();
    _builtins["quit"] = new QuitCommand();
    _builtins["help"] = new HelpCommand(*this);

    Logger::log(Logger::LogLevel::Debug, "Built-in Manager created");
}

BuiltInManager::~BuiltInManager()
{
    for (auto& pair : _builtins)
    {
        delete pair.second;
    }
    Logger::log(Logger::LogLevel::Debug, "Built-in Manager destroyed");
}

Command* BuiltInManager::getBuiltIn(const std::string& name) const
{
    auto it = _builtins.find(name);
    return (it != _builtins.end()) ? it->second : nullptr;
}