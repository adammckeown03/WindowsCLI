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
    bool openFile(const std::string& path) const;
    void closeFile();

    void printFile(const std::string& path);
    void printPaged(const std::string& path, int linesPerPage = 20);

    std::ifstream _file;
};

#endif