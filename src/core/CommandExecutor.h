#ifndef COMMANDEXECUTOR_H
#define COMMANDEXECUTOR_H

#include <string>
#include <vector>

//class IOManager;

class CommandExecutor
{
public:
    CommandExecutor();
    ~CommandExecutor();
    //(IOManager& ioManager)

    void execute(const std::vector<std::string>& args);

private:
    //IOManager& _ioManager;
};

#endif