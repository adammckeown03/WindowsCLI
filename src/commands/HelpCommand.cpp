#include <iostream>

#include "HelpCommand.h"
#include "BuiltInManager.h"
#include "Logger.h"

HelpCommand::HelpCommand(BuiltInManager& manager) : 
    Command("help", "displays all available built-in commands"),
    _builtInManager(manager)
{
    Logger::log(Logger::LogLevel::Debug, "Help Command Created");
}

HelpCommand::~HelpCommand()
{
    Logger::log(Logger::LogLevel::Debug, "Help Command Destroyed");
}

void HelpCommand::execute(const std::vector<std::string>& args)
{
    std::cout << "\nBUILT-IN COMMANDS\n==================\n";

    for (const auto& [name, factory] : _builtInManager.getRegistry())
    {
        Command* cmd = factory();
        if (cmd)
        {
            std::cout << "\nNAME\n    " << cmd->getName() << "\n";
            std::cout << "\nSYNOPSIS\n    " << cmd->getDescription() << "\n";
            delete cmd;
        }
    }

    Logger::log(Logger::LogLevel::Info, "HelpCommand executed");
}