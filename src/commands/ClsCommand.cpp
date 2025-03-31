#include <iostream>

#include "ClsCommand.h"
#include "Logger.h"

ClsCommand::ClsCommand() : 
    Command("cls", "clears the consoles screen")
{
    Logger::log(Logger::LogLevel::Debug, "Clear Command Created");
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
    Logger::log(Logger::LogLevel::Debug, "Cls Command Executed");
}