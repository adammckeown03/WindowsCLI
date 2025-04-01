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
    : _help(*this)
{
    _builtins["echo"] = &_echo;
    _builtins["cls"] = &_cls;
    _builtins["pause"] = &_pause;
    _builtins["whoami"] = &_whoami;
    _builtins["type"] = &_type;
    _builtins["more"] = &_more;
    _builtins["quit"] = &_quit;
    _builtins["help"] = &_help;

    Logger::log(Logger::LogLevel::Debug, "BuiltinManager created");
}

bool BuiltInManager::isBuiltIn(const std::string& name) const
{
    return _builtins.find(name) != _builtins.end();
}

Command* BuiltInManager::getBuiltIn(const std::string& name) const
{
    auto it = _builtins.find(name);
    return (it != _builtins.end()) ? it->second : nullptr;
}

const std::map<std::string, Command*>& BuiltInManager::getAllCommands() const
{
    return _builtins;
}