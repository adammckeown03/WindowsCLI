#include <iostream>
#include <direct.h>
#include <filesystem>

#include "CdCommand.h"
#include "Logger.h"

CdCommand::CdCommand() : 
    Command("cd", "Changes the current working directory")
{
    Logger::log(Logger::LogLevel::Debug, "Cd Command created");
}

CdCommand::~CdCommand()
{
    Logger::log(Logger::LogLevel::Debug, "Cd Command destroyed");
}

void CdCommand::execute(const std::vector<std::string>& args)
{
    if (args.size() < 2)
    {
        std::cerr << "Usage: cd <directory>\n";
        return;
    }

    std::string path = args[1];

    if (path == ".")
    {
        path = std::filesystem::current_path().parent_path().string();
    }

    if (!std::filesystem::exists(path))
    {
        std::cerr << "cd: no such directory: " << path << std::endl;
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