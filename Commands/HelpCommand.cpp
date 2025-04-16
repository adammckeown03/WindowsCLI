#include <iostream>

#include "Command.h"
#include "HelpCommand.h"
#include "BuiltInManager.h"
#include "Logger.h"

using namespace std;

HelpCommand::HelpCommand(BuiltInManager& manager) : 
    Command("help (alias : h)", "displays all available built-in commands"),
    _builtInManager(manager)
{
    Logger::log(Logger::LogLevel::Debug, "Help Command Created");
}

HelpCommand::~HelpCommand()
{
    Logger::log(Logger::LogLevel::Debug, "Help Command Destroyed");
}

void HelpCommand::execute(const vector<string>& args)
{
    cout << "\nBUILT-IN COMMANDS\n==================" << endl;

    for (const auto& [name, cmdPtr] : _builtInManager.getAllCommands())
    {
        cout << "\nNAME\n    " << cmdPtr->getName() << endl;
        cout << "\nDESCRIPTION\n    " << cmdPtr->getDescription() << endl;
    }
    cout << endl;
    Logger::log(Logger::LogLevel::Info, "Help Command executed");
}