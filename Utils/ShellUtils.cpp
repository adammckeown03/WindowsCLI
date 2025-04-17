#define _CRT_SECURE_NO_WARNINGS

#include <iostream>
#include <fstream>
#include <chrono>
#include <string>
#include <direct.h>
#include <windows.h>
#include <filesystem>
#include <cstdlib> 
#include <iomanip> 

#include "Command.h"
#include "BuiltInManager.h"
#include "ShellUtils.h"
#include "ShellConfig.h"
#include "Logger.h"

using namespace std;

void ShellUtils::welcome()
{
    cout << "+---------------------------------------+" << endl;
    cout << "|                                       |" << endl;
    cout << "|              MyShell                  |" << endl;
    cout << "|                                       |" << endl;
    cout << "|           Name: " << left << setw(22) << getUsername() << "|" << endl;
    cout << "|           Version: " << left << setw(19) << ShellConfig::get().getVersion() << "|" << endl;
    cout << "|                                       |" << endl;
    cout << "+---------------------------------------+" << endl;
    cout << getCurrentTime() << endl;
    cout << "type 'help' for usable commands\n" << endl;
}

string ShellUtils::getCurrentTime()
{
    auto now = chrono::system_clock::now();
    time_t nowTime = chrono::system_clock::to_time_t(now);

    struct tm timeStruct;
    localtime_s(&timeStruct, &nowTime);

    char buf[20];
    strftime(buf, sizeof(buf), "%Y-%m-%d %H:%M:%S", &timeStruct);

    return string(buf);
}

string ShellUtils::getCurrentDirectory()
{
    char buffer[MAX_PATH];
    // _getcwd returns a nullptr if it fails
    if (_getcwd(buffer, sizeof(buffer)) != nullptr)
    {
        return string(buffer);

        Logger::log(Logger::LogLevel::Info, "Current Working Directory: " + getCurrentDirectory());
    }
    else
    {
        perror("getcwd error");
        return "";
    }
}

string ShellUtils::getUsername()
{
    const char* name = getenv("USERNAME");
    return name ? string(name) : "Unknown";

    Logger::log(Logger::LogLevel::Info, "Username: " + getUsername());
}

void ShellUtils::CreateAndRunCommand(BuiltInManager& manager, const string& name)
{
    Command* cmd = manager.getCommand(name);
    if (cmd)
    {
        Logger::log(Logger::LogLevel::Test, "Executing command: " + name);
        cmd->execute(vector<string>{ name });
    }
    else
    {
        Logger::log(Logger::LogLevel::Warning, "Command not found: " + name);
    }
}

std::string ShellUtils::getExecutableDirectory()
{
    char buffer[MAX_PATH];
    GetModuleFileNameA(nullptr, buffer, MAX_PATH);
    std::filesystem::path exePath(buffer);
    return exePath.parent_path().string();
}

void ShellUtils::getBackgroundAndTextColour()
{
#ifdef _WIN32
    string bg = ShellConfig::get().getBackgroundColour();
    string text = ShellConfig::get().getTextColour();

    string command = "color " + bg + text;
    system(command.c_str());
#endif
}