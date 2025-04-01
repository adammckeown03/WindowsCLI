#include "CommandExecutor.h"
#include "Logger.h"

CommandExecutor::CommandExecutor(IOManager& ioManager) :
    _ioManager(ioManager)
{
    Logger::log(Logger::LogLevel::Debug, "Command Executor Created");
}

void CommandExecutor::execute(const std::vector<std::string>& args)
{
    ;
}