#include <iostream>
#include <fstream>
#include <string>
#include <filesystem>

#include "Logger.h"
#include "ShellUtils.h"

std::ofstream Logger::_logFile;

Logger::Logger()
{
    _logFile.open("logs/Logs.txt", std::ios::trunc);
    if (!_logFile.is_open())
    {
        std::cerr << "Error opening log file" << std::endl;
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

std::string Logger::logLevelToString(const LogLevel level)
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

void Logger::log(const LogLevel& loglevel, const std::string& message)
{
    std::string timestamp = ShellUtils::getCurrentTime();
    
    std::string levelTag = logLevelToString(loglevel);
    std::string logMessage = timestamp + " " + levelTag + " | " + message;


    if (_logFile.is_open())
    {
        _logFile << logMessage << std::endl;
    }
    else
    {
        std::cerr << "Error: log file is not open" << std::endl;
    }
}

void Logger::startTestCase(const std::string& testCaseName)
{
    std::string header = "\n-- " + testCaseName + " --";

    if (_logFile.is_open())
    {
        _logFile << header << std::endl;
    }
    std::cout << header << std::endl;
}