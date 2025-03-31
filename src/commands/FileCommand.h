#ifndef FILECOMMAND_H
#define FILECOMMAND_H

#include <string>
#include <fstream>

#include "Command.h"

class FileCommand : public Command
{
public:
    virtual ~FileCommand() = default;

protected:
    bool fileExists(const std::string& path) const;
    bool openFile(const std::string& path);
    void closeFile();

    void printFile(const std::string& path);
    void printPaged(const std::string& path, size_t _maxlines);

    std::ifstream _file;        // File
    std::string _line;          // Line of File
    size_t _lineCount = 0;      // Number of Lines Counter
    size_t _maxLines = 20;
};

#endif