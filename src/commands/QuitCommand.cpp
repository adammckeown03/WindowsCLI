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
    Logger::log(Logger::LogLevel::Info, "QuitCommand executed. Requesting shutdown...");
    if (_engine)
    {
        _engine->requestShutdown();
    }
    else
    {
        Logger::log(Logger::LogLevel::Error, "ShellEngine not set in QuitCommand");
    }
}

void QuitCommand::setShellEngine(ShellEngine& engine)
{
    _engine = &engine;
}