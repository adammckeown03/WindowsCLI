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

bool FileCommand::openFile(const std::string& path) const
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

    std::string line;
    while (std::getline(inputfile, line))
    {
        std::cout << line << std::endl;
    }
    closeFile();
}

void FileCommand::printPaged(const std::string& path, int linesPerPage = 20)
{

}