#include <iostream>

#include "MoreCommand.h"
#include "Logger.h"

using namespace std;

MoreCommand::MoreCommand() :
    FileCommand("more (alias : m)", "displays 20 lines of output from textfile")
{
    Logger::log(Logger::LogLevel::Debug, "More Command Created");
}

MoreCommand::~MoreCommand()
{
    Logger::log(Logger::LogLevel::Debug, "More Command Destroyed");
}

void MoreCommand::execute(const vector<string>& args)
{
    if (args.size() < 2)
    {
        cerr << "Usage: more <filename>" << endl;
        Logger::log(Logger::LogLevel::Error, "Not enough arguments");

        return;
    }
    const string& filePath = args[1];
    
    printPaged(filePath, _maxLines);

    Logger::log(Logger::LogLevel::Debug, "More Command Executed");
}