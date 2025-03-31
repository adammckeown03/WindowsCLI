#include <iostream>
#include <string>
#include <fstream>
#include <stdexcept>

#include "FileCommand.h"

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
}

void FileCommand::closeFile()
{
    if (_file.is_open())
    {
        _file.close();
    }
}

void FileCommand::printFile(const std::string& path)
{
    openFile(path);

    while (std::getline(_file, _line))
    {
        std::cout << _line << std::endl;
    }
    closeFile();
}

void FileCommand::printPaged(const std::string& path, size_t _maxLines)
{
    openFile(path);

    while (std::getline(_file, _line))
    {
        std::cout << _line << std::endl;
        _lineCount++;

        if (_lineCount % _maxLines == 0)
        {
            std::cout << "-- More -- (press Enter to continue)" << std::flush;
            
            // Waits for user input
            std::cin.get();
        }
    }

    if (_lineCount == 0)
    {
        std::cout << "File is empty or unreadable" << std::endl;
    }
    closeFile();
}