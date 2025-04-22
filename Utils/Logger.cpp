#include <iostream>
#include <fstream>
#include <string>
#include <filesystem>

#include "Logger.h"
#include "ShellUtils.h"

using namespace std;

ofstream Logger::_logFile;

Logger::Logger()
{
    std::filesystem::path exeDir = ShellUtils::getExecutableDirectory();
    std::filesystem::path logPath = exeDir / "MyShell.log";

    _logFile.open(logPath, ios::trunc);
    if (!_logFile.is_open())
    {
        cerr << "Error opening log file at: " << logPath << endl;
    }
    else
    {
        log(LogLevel::Info, "Log file opened successfully");
    }
}

Logger::~Logger()
{
    if (_logFile.is_open())
    {
        log(LogLevel::Info, "Log file closing");
        _logFile.close();
    }
}

string Logger::logLevelToString(const LogLevel level)
{
    switch (level)
    {
    case LogLevel::Debug:   return "[DEBUG]";
    case LogLevel::Info:    return "[INFO]";
    case LogLevel::Warning: return "[WARNING]";
    case LogLevel::Error:   return "[ERROR]";
    case LogLevel::Test:    return "[Test]";
    default:                return "[UNKNOWN]";
    }
}

void Logger::log(const LogLevel& loglevel, const string& message)
{
    string timestamp = ShellUtils::getCurrentTime();
    
    string levelTag = logLevelToString(loglevel);
    string logMessage = timestamp + " " + levelTag + " | " + message;

    if (_logFile.is_open())
    {
        _logFile << logMessage << endl;
    }
    else
    {
        cerr << "Error: log file is not open" << endl;
    }
}

void Logger::header(const string& testCaseName)
{
    string header = "\n-- " + testCaseName + " --";

    if (_logFile.is_open())
    {
        _logFile << header << endl;
    }
}