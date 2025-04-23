#include "Command.h"
#include "QuitCommand.h"
#include "ShellController.h"
#include "Logger.h"

using namespace std;

QuitCommand::QuitCommand(ShellController& controller) :
    Command("quit (alias : q)", "exits the terminal"),
    _controller(controller)
{
    Logger::log(Logger::LogLevel::Debug, "Quit Command Created");
}

QuitCommand::~QuitCommand()
{
    Logger::log(Logger::LogLevel::Debug, "Quit Command Destroyed");
}

void QuitCommand::execute(const vector<string>& args)
{
    Logger::log(Logger::LogLevel::Debug, "Quit Command executed");

    _controller.requestShutdown();
}