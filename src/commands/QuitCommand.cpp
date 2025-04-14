#include "Command.h"
#include "QuitCommand.h"
#include "ShellEngine.h"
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

void QuitCommand::setShellEngine(ShellEngine* shell)
{
    _shell = shell;
}

void QuitCommand::execute(const vector<string>& args)
{
    Logger::log(Logger::LogLevel::Debug, "Quit Command Executed");
    if (_shell)
    {
        _shell->requestShutdown();
    }
    else
    {
        Logger::log(Logger::LogLevel::Error, "ShellEngine not set in QuitCommand");
    }
}