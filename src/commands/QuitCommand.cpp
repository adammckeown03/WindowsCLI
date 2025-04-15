#include "Command.h"
#include "QuitCommand.h"
#include "Logger.h"

using namespace std;

QuitCommand::QuitCommand() :
    Command("quit (alias : q)", "exits the terminal")
{
    Logger::log(Logger::LogLevel::Debug, "Quit Command Created");
}

QuitCommand::~QuitCommand()
{
    Logger::log(Logger::LogLevel::Debug, "Quit Command Destroyed");
}

void QuitCommand::setShutdownCallback(function<void()> callback)
{
    _shutdownCallback = move(callback);
}

void QuitCommand::execute(const vector<string>& args)
{
    Logger::log(Logger::LogLevel::Debug, "Quit Command executed");

    if (_shutdownCallback)
    {
        _shutdownCallback();
    }
    else
    {
        Logger::log(Logger::LogLevel::Error, "No shutdown callback set!");
    }
}