#include <iostream>
#include <fstream>
#include <string>
#include <filesystem>

#include "Logger.h"
#include "ShellUtils.h"

std::ofstream Logger::_logFile;

// Constructor: Open the log file once for the lifetime of the Logger instance.
Logger::Logger()
{
    _logFile.open("logs/Logs.txt", std::ios::trunc); // Overwrite logs on each run
    if (!_logFile.is_open())
    {
        std::cerr << "Error opening log file" << std::endl;
    }
    else
    {
        log(LogLevel::Info, "Log file opened successfully");
    }
}

// Destructor: Close the log file at program exit.
Logger::~Logger()
{
    if (_logFile.is_open())
    {
        log(LogLevel::Info, "Log file closing");
        _logFile.close();
    }
}

// Converts enums to strings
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

// Log function that allows different console and log file messages.
void Logger::log(const LogLevel& loglevel, const std::string& message)
{
    std::string timestamp = ShellUtils::getCurrentTime();
    
    std::string levelTag = logLevelToString(loglevel);
    std::string logMessage = timestamp + " " + levelTag + " | " + message;


    // Log File Output
    if (_logFile.is_open())
    {
        _logFile << logMessage << std::endl;
    }
    else
    {
        std::cerr << "Error: log file is not open" << std::endl;
    }

    // Console Output Formatting
    if (loglevel == LogLevel::Debug ||
        loglevel == LogLevel::Info ||
        loglevel == LogLevel::Warning ||
        loglevel == LogLevel::Error)
    {
        std::cout << std::endl;
    }


    std::cout << message << std::endl;
}

// Start of a test case block.
void Logger::startTestCase(const std::string& testCaseName)
{
    std::string header = "\n-- " + testCaseName + " --";

    if (_logFile.is_open())
    {
        _logFile << header << std::endl;
    }
    std::cout << header << std::endl;
}