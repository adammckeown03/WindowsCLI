#include <iostream>

#include "HelpCommand.h"
#include "BuiltInManager.h"
#include "Logger.h"

using namespace std;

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

void HelpCommand::execute(const vector<string>& args)
{
    cout << "\nBUILT-IN COMMANDS\n==================" << endl;

    for (const auto& [name, factory] : _builtInManager.getRegistry())
    {
        Command* cmd = factory();
        if (cmd)
        {
            cout << "\nNAME\n    " << cmd->getName() << endl;
            cout << "\nSYNOPSIS\n    " << cmd->getDescription() << endl;
            delete cmd;
        }
    }
    Logger::log(Logger::LogLevel::Info, "Help Command executed");
}