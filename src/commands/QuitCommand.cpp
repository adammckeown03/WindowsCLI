#include "QuitCommand.h"
#include "Logger.h"

using namespace std;

QuitCommand::QuitCommand(bool* isRunning) :
    Command("quit", "exits the terminal"), _isRunning(isRunning)
{
    Logger::log(Logger::LogLevel::Debug, "Quit Command Created");
}

QuitCommand::~QuitCommand()
{
    Logger::log(Logger::LogLevel::Debug, "Quit Command Destroyed");
}

void QuitCommand::execute(const vector<string>& args)
{
    if (_isRunning)
    {
        *_isRunning = false;
    }
    Logger::log(Logger::LogLevel::Debug, "Quit Command Executed");
}