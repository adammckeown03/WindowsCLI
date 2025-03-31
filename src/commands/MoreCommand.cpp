#include <iostream>

#include "MoreCommand.h"
#include "Logger.h"

MoreCommand::MoreCommand() :
    FileCommand("more", "displays 20 lines of output from textfile")
{
    Logger::log(Logger::LogLevel::Debug, "More Command Created");
}

MoreCommand::~MoreCommand()
{
    Logger::log(Logger::LogLevel::Debug, "More Command Destroyed");
}

void MoreCommand::execute(const std::vector<std::string>& args)
{
    if (args.size() < 2)
    {
        std::cerr << "Usage: more <filename>\n";
        return;
    }
    const std::string& filePath = args[1];
    
    printPaged(filePath, _maxLines);

    Logger::log(Logger::LogLevel::Debug, "More Command Executed");
}