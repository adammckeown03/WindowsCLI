#include <iostream>

#include "WhoamiCommand.h"
#include "ShellUtils.h"
#include "Logger.h"

WhoamiCommand::WhoamiCommand() :
    Command("whoami", "displays current user")
{
    Logger::log(Logger::LogLevel::Debug, "Whoami Command Created");
}

WhoamiCommand::~WhoamiCommand()
{
    Logger::log(Logger::LogLevel::Debug, "Whoami Command Destroyed");
}

void WhoamiCommand::execute(const std::vector<std::string>& args)
{
    std::cout << "Current user: " << ShellUtils::getUsername() << std::endl;

    Logger::log(Logger::LogLevel::Debug, "Whoami Command Executed");
}