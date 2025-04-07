#include <iostream>
#include <sstream>

#include "EchoCommand.h"
#include "Logger.h"

EchoCommand::EchoCommand() :
    Command("echo", "writes arguments to standard output")
{
    Logger::log(Logger::LogLevel::Debug, "Echo Command Created");
}

EchoCommand::~EchoCommand()
{
    Logger::log(Logger::LogLevel::Debug, "Echo Command Destroyed");
}

void EchoCommand::execute(const std::vector<std::string>& args)
{
    std::ostringstream oss;

    for (size_t i = 1; i < args.size(); i++)
    {
        std::cout << args[i] << " ";
        oss << args[i] << " ";

    }
    std::cout << std::endl;

    Logger::log(Logger::LogLevel::Info, "Echo Command Input: " + oss.str());

    Logger::log(Logger::LogLevel::Debug, "Echo Command Executed");
}