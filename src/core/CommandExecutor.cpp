#include "CommandExecutor.h"
#include "Logger.h"

CommandExecutor::CommandExecutor()
{
    Logger::log(Logger::LogLevel::Debug, "Command Executor Created");
}

CommandExecutor::~CommandExecutor()
{
    Logger::log(Logger::LogLevel::Debug, "Command Executor Destroyed");
}

void CommandExecutor::execute(const std::vector<std::string>& args)
{
    ;
}