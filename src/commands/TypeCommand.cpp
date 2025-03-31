#include <iostream>

#include "TypeCommand.h"
#include "Logger.h"

TypeCommand::TypeCommand() :
    FileCommand("type", "displays contents of a text file")
{
    Logger::log(Logger::LogLevel::Debug, "Type Command Created");
}

TypeCommand::~TypeCommand()
{
    Logger::log(Logger::LogLevel::Debug, "Type Command Destroyed");
}

void TypeCommand::execute(const std::vector<std::string>& args)
{
    if (args.size() < 2)
    {
        std::cerr << "Usage: more <filename>\n";
        return;
    }
    const std::string& filePath = args[1];

    printFile(filePath);

    Logger::log(Logger::LogLevel::Debug, "Type Command Executed");
}