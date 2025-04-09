#ifndef QUITCOMMAND_H
#define QUITCOMMAND_H

#include "Command.h"
#include "ShellEngine.h"

class QuitCommand : public Command
{
public:
    QuitCommand(bool* isRunning);
    virtual ~QuitCommand() override;

    void execute(const std::vector<std::string>& args) override;

private:
    bool* _isRunning;
};

#endif