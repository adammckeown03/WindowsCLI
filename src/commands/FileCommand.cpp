#include <iostream>
#include <string>
#include <fstream>
#include <stdexcept>

#include "FileCommand.h"
#include "Logger.h"

using namespace std;

bool FileCommand::fileExists(const string& path) const
{
    if (!&path)
    {
        cerr << "File does not Exist" << endl;
        return false;
    }
    return _file.good();
}

bool FileCommand::openFile(const string& path)
{
    _file.open(path);

    if (!fileExists(path))
    {
        cerr << "Failed to open file: " << path << endl;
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