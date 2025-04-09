#include "Command.h"
#include "QuitCommand.h"
#include "ShellState.h"
#include "Logger.h"

using namespace std;

QuitCommand::QuitCommand() :
    Command("quit", "exits the terminal")
{
    Logger::log(Logger::LogLevel::Debug, "Quit Command Created");
}

QuitCommand::~QuitCommand()
{
    Logger::log(Logger::LogLevel::Debug, "Quit Command Destroyed");
}

void QuitCommand::execute(const vector<string>& args)
{
    Logger::log(Logger::LogLevel::Debug, "Quit Command Executed");

    ShellState::requestShutdown();
}