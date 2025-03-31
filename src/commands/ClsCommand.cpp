#include <iostream>

#include "ClsCommand.h"
#include "Logger.h"

ClsCommand::ClsCommand() : 
    Command("cls", "Clears the consoles screen")
{
    Logger::log(Logger::LogLevel::Debug, "Clear Command created");
}

ClsCommand::~ClsCommand()
{
    Logger::log(Logger::LogLevel::Debug, "Clear Command Destroyed");
}

void ClsCommand::execute(const std::vector<std::string>& args)
{
#ifdef _WIN32
    system("cls");
#else
    system("clear");
#endif
    Logger::log(Logger::LogLevel::Debug, "ClsCommand executed");
}