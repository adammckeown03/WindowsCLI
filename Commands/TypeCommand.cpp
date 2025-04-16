#include <iostream>

#include "TypeCommand.h"
#include "Logger.h"

using namespace std;

TypeCommand::TypeCommand() :
    FileCommand("type (alias : t)", "displays contents of a text file")
{
    Logger::log(Logger::LogLevel::Debug, "Type Command Created");
}

TypeCommand::~TypeCommand()
{
    Logger::log(Logger::LogLevel::Debug, "Type Command Destroyed");
}

void TypeCommand::execute(const vector<string>& args)
{
    if (args.size() < 2)
    {
        cerr << "Usage: type <filename>" << endl;
        Logger::log(Logger::LogLevel::Error, "Not enough arguments");

        return;
    }
    const string& filePath = args[1];

    printFile(filePath);

    Logger::log(Logger::LogLevel::Debug, "Type Command Executed");
}