#include <iostream>
#include <string>
#include <fstream>
#include <stdexcept>

#include "FileCommand.h"
#include "Logger.h"

bool FileCommand::fileExists(const std::string& path) const
{
    if (!&path)
    {
        std::cerr << "File does not Exist" << std::endl;
        return false;
    }
    return _file.good();
}

bool FileCommand::openFile(const std::string& path)
{
    _file.open(path);

    if (!fileExists(path))
    {
        std::cerr << "Failed to open file: " << path << std::endl;
        return false;
    }
    return true;

    Logger::log(Logger::LogLevel::Debug, "File Opened for Reading");
}

void FileCommand::closeFile()
{
    if (_file.is_open())
    {
        _file.close();

        Logger::log(Logger::LogLevel::Debug, "File Closed");
    }
}

void FileCommand::printFile(const std::string& path)
{
    openFile(path);

    while (std::getline(_file, _line))
    {
        std::cout << _line << std::endl;

        Logger::log(Logger::LogLevel::Info, _line);
    }
    closeFile();
}

void FileCommand::printPaged(const std::string& path, size_t _maxLines)
{
    openFile(path);

    while (std::getline(_file, _line))
    {
        std::cout << _line << std::endl;

        Logger::log(Logger::LogLevel::Info, _line);

        _lineCount++;

        if (_lineCount % _maxLines == 0)
        {
            std::cout << "-- More -- (press Enter to continue)" << std::flush;
            Logger::log(Logger::LogLevel::Debug, "Max Lines Reached (press Enter to continue)");

            std::cin.get();

            Logger::log(Logger::LogLevel::Debug, "Enter pressed, Continue Printing");
        }
    }

    if (_lineCount == 0)
    {
        std::cout << "File is empty or unreadable" << std::endl;
    }
    closeFile();
}