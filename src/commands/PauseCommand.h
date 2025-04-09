#ifndef PAUSECOMMAND_H
#define PAUSECOMMAND_H

#include "Command.h"

class PauseCommand : public Command
{
public:
    PauseCommand();
    virtual ~PauseCommand() override;

    void execute(const std::vector<std::string>& args) override;
};

#endif