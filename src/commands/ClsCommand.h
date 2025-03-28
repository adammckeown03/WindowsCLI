#ifndef CLSCOMMAND_H
#define CLSCOMMAND_H

#include "Command.h"

class ClsCommand : public Command
{
public:
    ClsCommand();
    ~ClsCommand() override = default;

    void execute(char** args) override;
};

#endif