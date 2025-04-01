#define _CRT_SECURE_NO_WARNINGS

#include <iostream>
#include <fstream>
#include <chrono>
#include <ctime>
#include <string>
#include <direct.h>
#include <windows.h>
#include <cstdlib> 

#include "ShellUtils.h"

using namespace std;
using namespace chrono;

void ShellUtils::welcome()
{
	cout << "+---------------------------------------+" << endl;
	cout << "|                                       |" << endl;
	cout << "|                MyShell                |" << endl;
	cout << "|                                       |" << endl;
	cout << "|          Name: " << getUsername() << "|" << endl;
	cout << "|                                       |" << endl;
	cout << "|                                       |" << endl;
    cout << "+---------------------------------------+" << endl;
    cout << getCurrentTime() << "\n" << endl;
}

string ShellUtils::getCurrentTime()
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
    string timeStr(buf);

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
}