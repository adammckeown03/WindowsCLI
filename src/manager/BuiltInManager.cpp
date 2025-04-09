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

BuiltInManager::BuiltInManager(bool* isRunning) :
    _isRunning(isRunning)
{
    _registry["echo"] = []() { return new EchoCommand(); };
    _registry["cd"] = []() { return new CdCommand(); };
    _registry["cls"] = []() { return new ClsCommand(); };
    _registry["pause"] = []() { return new PauseCommand(); };
    _registry["whoami"] = []() { return new WhoamiCommand(); };
    _registry["type"] = []() { return new TypeCommand(); };
    _registry["more"] = []() { return new MoreCommand(); };
    _registry["quit"] = [this]()
    {
        return new QuitCommand(_isRunning);
    };
    _registry["help"] = [this]() { return new HelpCommand(*this); };

    Logger::log(Logger::LogLevel::Debug, "Built-In Manager Created");
}

Command* BuiltInManager::createCommand(const string& name) const
{
    auto it = _registry.find(name);
    if (it != _registry.cend())
    {
        Logger::log(Logger::LogLevel::Debug, "Command Found: " + name);
        return it->second();
    }
    else
    {
        Logger::log(Logger::LogLevel::Warning, "Unknown command: " + name);
        return nullptr;
    }
}