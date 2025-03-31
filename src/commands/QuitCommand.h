#ifndef QUITCOMMAND_H
#define QUITCOMMAND_H

#include "Command.h"

class QuitCommand : public Command
{
public:
    QuitCommand();
    ~QuitCommand() override = default;

    void execute(const std::vector<std::string>& args) override;
};

#endif