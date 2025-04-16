#include "Command.h"
#include "ClsCommand.h"
#include "Logger.h"

using namespace std;

ClsCommand::ClsCommand() : 
    Command("cls (alias : clear)", "clears the consoles screen")
{
    Logger::log(Logger::LogLevel::Debug, "Clear Command Created");
}

ClsCommand::~ClsCommand()
{
    Logger::log(Logger::LogLevel::Debug, "Clear Command Destroyed");
}

void ClsCommand::execute(const vector<string>& args)
{
#ifdef _WIN32
    system("cls");
#endif
    Logger::log(Logger::LogLevel::Debug, "Clear Command Executed");
}