#ifndef HELPCOMMAND_H
#define HELPCOMMAND_H

#include "Command.h"

class HelpCommand : public Command
{
public:
    HelpCommand();
    ~HelpCommand() override = default;

    void execute(char** args) override;
};

#endif