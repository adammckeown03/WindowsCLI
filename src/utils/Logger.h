#ifndef LOGGER_H
#define LOGGER_H

#include <string>
#include <fstream>

class Logger
{
public:
    Logger();
    ~Logger();

    enum class LogLevel
    {
        Debug,
        Info,
        Warning,
        Error,
        Test
    };

    static void log(const LogLevel& loglevel, const std::string& message);
    static void startTestCase(const std::string& testCaseName);

private:
    static std::ofstream _logFile;
    static std::string logLevelToString(const LogLevel level);
};

#endif