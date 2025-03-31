#ifndef PAUSECOMMAND_H
#define PAUSECOMMAND_H

#include "Command.h"

class PauseCommand : public Command
{
public:
    PauseCommand();
    ~PauseCommand() override = default;

    void execute(const std::vector<std::string>& args) override;
};

#endif