#include <iostream>

#include "Command.h"
#include "WhoamiCommand.h"
#include "ShellUtils.h"
#include "Logger.h"

using namespace std;

WhoamiCommand::WhoamiCommand() :
    Command("whoami (alias : who)", "displays current user")
{
    Logger::log(Logger::LogLevel::Debug, "Whoami Command Created");
}

WhoamiCommand::~WhoamiCommand()
{
    Logger::log(Logger::LogLevel::Debug, "Whoami Command Destroyed");
}

void WhoamiCommand::execute(const vector<string>& args)
{
    cout << "Current user: " << ShellUtils::getUsername() << endl;

    Logger::log(Logger::LogLevel::Debug, "Whoami Command Executed");
}