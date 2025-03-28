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
        Info,
        Warning,
        Error
    };

    static void log(LogLevel loglevel, std::string& message);
    static void startTestCase(const std::string& testCaseName);

private:
    static std::ofstream logFile;
};

#endif