#include <iostream>
#include <direct.h>
#include <filesystem>

#include "Command.h"
#include "CdCommand.h"
#include "Logger.h"

using namespace std;

CdCommand::CdCommand() : 
    Command("cd", "Changes the current working directory")
{
    Logger::log(Logger::LogLevel::Debug, "Cd Command created");
}

CdCommand::~CdCommand()
{
    Logger::log(Logger::LogLevel::Debug, "Cd Command destroyed");
}

void CdCommand::execute(const vector<string>& args)
{
    if (args.size() < 2)
    {
        cerr << "Usage: cd <directory>" << endl;
        Logger::log(Logger::LogLevel::Error, "Not enough arguments");

        return;
    }

    string path = args[1];

    if (path == ".")
    {
        path = filesystem::current_path().parent_path().string();
    }

    if (!filesystem::exists(path))
    {
        cerr << "cd: no such directory: " << path << endl;
        Logger::log(Logger::LogLevel::Error, "Directory doesn't exist");

        return;
    }

#ifdef _WIN32
    if (_chdir(path.c_str()) != 0)
    {
#endif
        perror("cd error");
    }
    Logger::log(Logger::LogLevel::Debug, "Cd Command Executed");
}