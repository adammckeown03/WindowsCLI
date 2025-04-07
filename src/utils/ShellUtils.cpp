#define _CRT_SECURE_NO_WARNINGS

#include <iostream>
#include <fstream>
#include <chrono>
#include <ctime>
#include <string>
#include <direct.h>
#include <windows.h>
#include <cstdlib> 
#include <iomanip> 

#include "Command.h"
#include "BuiltInManager.h"
#include "ShellUtils.h"
#include "Logger.h"

using namespace std::chrono;

void ShellUtils::welcome()
{
    std::cout << "+---------------------------------------+" << std::endl;
    std::cout << "|                                       |" << std::endl;
    std::cout << "|              MyShell                  |" << std::endl;
    std::cout << "|                                       |" << std::endl;
    std::cout << "|           Name: " << std::left << std::setw(22) << getUsername() << "|" << std::endl;
    std::cout << "|                                       |" << std::endl;
    std::cout << "|                                       |" << std::endl;
    std::cout << "+---------------------------------------+" << std::endl;
    std::cout << getCurrentTime() << "\n" << std::endl;
}

std::string ShellUtils::getCurrentTime()
{
    // Get current system time
    auto now = system_clock::now();

    // Convert time to time_t
    time_t nowTime = system_clock::to_time_t(now);

    // Prepare a buffer for time string
    char buf[26];

    // Safely convert time to a C-string
    errno_t err = ctime_s(buf, sizeof(buf), &nowTime);
    if (err)
    {
        return "unknown time";
    }

    // Create a string for the buffer
    std::string timeStr(buf);

    // Remove trailing newline character
    if (!timeStr.empty() && timeStr.back() == '\n')
    {
        timeStr.pop_back();
    }
    return timeStr;
}

std::string ShellUtils::getCurrentDirectory()
{
    char buffer[MAX_PATH];
    // _getcwd returns a nullptr if it fails
    if (_getcwd(buffer, sizeof(buffer)) != nullptr)
    {
        return std::string(buffer);

        Logger::log(Logger::LogLevel::Info, "Current Working Directory: " + getCurrentDirectory());
    }
    else
    {
        perror("getcwd error");
        return "";
    }
}

std::string ShellUtils::getUsername()
{
    const char* name = std::getenv("USERNAME");
    return name ? std::string(name) : "Unknown";

    Logger::log(Logger::LogLevel::Info, "Username: " + getUsername());
}

void ShellUtils::CreateAndRunCommand(BuiltInManager& manager, const std::string& name)
{
    Command* cmd = manager.createCommand(name);
    if (cmd)
    {
        Logger::log(Logger::LogLevel::Test, "Executing command: " + name);
        cmd->execute({ name });
        delete cmd;
    }
    else
    {
        Logger::log(Logger::LogLevel::Warning, "Command not found: " + name);
    }
}