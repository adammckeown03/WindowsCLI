#include "ClsCommand.h"
#include "Logger.h"

ClsCommand::ClsCommand() : 
    Command (_name, _description)
{
    Logger::log(Logger::LogLevel::Debug, "Clear Command called");
}