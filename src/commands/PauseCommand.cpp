#include <iostream> 
#include <cstdlib> 

#include "PauseCommand.h"
#include "Logger.h"

PauseCommand::PauseCommand() :
    Command("pause", "pauses the shell enviornment")
{
    Logger::log(Logger::LogLevel::Debug, "Pause Command Created");
}

PauseCommand::~PauseCommand()
{
    Logger::log(Logger::LogLevel::Debug, "Pause Command Destroyed");
}

void PauseCommand::execute(const std::vector<std::string>& args)
{
    system("pause");

    Logger::log(Logger::LogLevel::Debug, "Pause Command Executed");
}