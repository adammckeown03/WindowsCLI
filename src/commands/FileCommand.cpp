#include <iostream>
#include <stdexcept>
#include <filesystem>

#include "FileCommand.h"
#include "Logger.h"

using namespace std;

bool FileCommand::fileExists(const std::string& path) const
{
    namespace fs = std::filesystem;

    return fs::exists(path) && fs::is_regular_file(path);
}

bool FileCommand::openFile(const std::string& path)
{
    namespace fs = std::filesystem;

    if (!fileExists(path))
    {
        std::cerr << "File doesn't exist: " << path << std::endl;
        return false;
    }

    const std::uintmax_t maxAllowedSize = 5 * 1024 * 1024;

    if (fs::file_size(path) > maxAllowedSize)
    {
        std::cerr << "File is too large to display: " << path << std::endl;
        return false;
    }

    _file.open(path);
    if (!_file.is_open())
    {
        std::cerr << "Failed to open file : " << path << std::endl;
        return false;
    }

    return true;
}

void FileCommand::closeFile()
{
    if (_file.is_open())
    {
        _file.close();

        Logger::log(Logger::LogLevel::Debug, "File Closed");
    }
}

void FileCommand::printFile(const string& path)
{
    openFile(path);

    while (getline(_file, _line))
    {
        cout << _line << endl;

        Logger::log(Logger::LogLevel::Info, _line);
    }
    closeFile();
}

void FileCommand::printPaged(const string& path, size_t _maxLines)
{
    openFile(path);

    while (getline(_file, _line))
    {
        cout << _line << endl;

        Logger::log(Logger::LogLevel::Info, _line);

        _lineCount++;

        if (_lineCount % _maxLines == 0)
        {
            cout << "-- More -- (press Enter to continue)" << flush;
            Logger::log(Logger::LogLevel::Debug, "Max Lines Reached (press Enter to continue)");

            cin.get();

            Logger::log(Logger::LogLevel::Debug, "Enter pressed, Continue Printing");
        }
    }

    if (_lineCount == 0)
    {
        cout << "File is empty or unreadable" << endl;
    }
    closeFile();
}