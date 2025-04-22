#include <cstdlib> 

#include "Command.h"
#include "PauseCommand.h"
#include "Logger.h"

using namespace std;

PauseCommand::PauseCommand() :
    Command("pause (alias : p)", "pauses the shell enviornment")
{
    Logger::log(Logger::LogLevel::Debug, "Pause Command Created");
}

PauseCommand::~PauseCommand()
{
    Logger::log(Logger::LogLevel::Debug, "Pause Command Destroyed");
}

void PauseCommand::execute(const vector<string>& args)
{
    system("pause");

    Logger::log(Logger::LogLevel::Debug, "Pause Command Executed");
}