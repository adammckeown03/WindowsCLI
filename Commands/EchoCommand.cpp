#include <iostream>
#include <sstream>

#include "Command.h"
#include "EchoCommand.h"
#include "Logger.h"

using namespace std;

EchoCommand::EchoCommand() :
    Command("echo (alias : e)", "writes arguments to standard output")
{
    Logger::log(Logger::LogLevel::Debug, "Echo Command Created");
}

EchoCommand::~EchoCommand()
{
    Logger::log(Logger::LogLevel::Debug, "Echo Command Destroyed");
}

void EchoCommand::execute(const vector<string>& args)
{
    ostringstream oss;

    if (args.size() < 2)
    {
        cerr << "Usage: echo <string>" << endl;
        Logger::log(Logger::LogLevel::Error, "Not enough arguments");

        return;
    }

    for (size_t i = 1; i < args.size(); i++)
    {
        cout << args[i] << " ";
        oss << args[i] << " ";
    }
    cout << endl;

    Logger::log(Logger::LogLevel::Info, "Echo Command Executed. Input: " + oss.str());
}