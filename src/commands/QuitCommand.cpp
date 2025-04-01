#include "QuitCommand.h"
#include "Logger.h"

QuitCommand::QuitCommand() :
    Command("quit", "exits the terminal")
{
    Logger::log(Logger::LogLevel::Debug, "Quit Command Created");
}

QuitCommand::~QuitCommand()
{
    Logger::log(Logger::LogLevel::Debug, "Quit Command Destroyed");
}

void QuitCommand::execute(const std::vector<std::string>& args)
{
    Logger::log(Logger::LogLevel::Debug, "Quit Command Executed");
    exit(0);
}