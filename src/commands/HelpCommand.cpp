#include <iostream>

#include "HelpCommand.h"
#include "BuiltInManager.h"
#include "Logger.h"

HelpCommand::HelpCommand(BuiltInManager& manager) : 
    Command("help", "Displays all available built-in commands"),
    _builtInManager(manager)
{
    Logger::log(Logger::LogLevel::Debug, "Help Command created");
}

HelpCommand::~HelpCommand()
{
    Logger::log(Logger::LogLevel::Debug, "Help Command Destroyed");
}

void HelpCommand::execute(const std::vector<std::string>& args)
{
    std::cout << "\nBUILT-IN COMMANDS\n==================\n";

    for (const auto& pair : _builtInManager.getAllCommands())
    {
        Command* cmd = pair.second;

        std::cout << "\nNAME\n";
        std::cout << "    " << cmd->getName() << "\n\n";

        std::cout << "SYNOPSIS\n";
        std::cout << "    " << cmd->getDescription() << "\n";
    }

    std::cout << "\nType 'quit' to exit the shell.\n";

    Logger::log(Logger::LogLevel::Debug, "HelpCommand executed");
}