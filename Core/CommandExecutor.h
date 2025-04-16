#ifndef COMMANDEXECUTOR_H
#define COMMANDEXECUTOR_H

#include <string>
#include <vector>


class CommandExecutor
{
public:
    CommandExecutor();
    ~CommandExecutor();

    void execute(const std::vector<std::string>& args);
};

#endif