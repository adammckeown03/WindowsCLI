#ifndef FILECOMMAND_H
#define FILECOMMAND_H

#include <string>
#include <fstream>

#include "Command.h"
#include "Logger.h"

class FileCommand : public Command
{
public:
    virtual ~FileCommand() = default;

protected:
    FileCommand(const char* name, const char* description)
        : Command(name, description) 
    {
        Logger::log(Logger::LogLevel::Debug, "File Command created");
    }

    bool fileExists(const std::string& path) const;
    bool openFile(const std::string& path);
    void closeFile();

    void printFile(const std::string& path);
    void printPaged(const std::string& path, size_t _maxLines);

    std::ifstream _file;        // File
    std::string _line;          // Line of File
    size_t _lineCount = 0;      // Number of Lines Counter
    size_t _maxLines = 20;      // Max Number of Lines
};

#endif