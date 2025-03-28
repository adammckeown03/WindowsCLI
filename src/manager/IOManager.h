#ifndef IOMANAGER_H
#define IOMANAGER_H

#include <string>

class IOManager
{
public:
    IOManager();
    ~IOManager();

    bool redirectInput(const std::string& filePath);
    bool redirectoutput(const std::string& filePath);

    void restoreIO();

private:
    int _originalStdin;
    int _originalStdout;
    bool _stdinRedirected = false;
    bool _stdoutRedirected = false;
};

#endif