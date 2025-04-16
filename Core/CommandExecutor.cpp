#include "CommandExecutor.h"
#include "Logger.h"

using namespace std;

CommandExecutor::CommandExecutor()
{
    Logger::log(Logger::LogLevel::Debug, "Command Executor Created");
}

CommandExecutor::~CommandExecutor()
{
    Logger::log(Logger::LogLevel::Debug, "Command Executor Destroyed");
}

void CommandExecutor::execute(const vector<string>& args)
{
    ;
}