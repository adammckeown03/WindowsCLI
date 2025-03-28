#ifndef ECHOCOMMAND_H
#define ECHOCOMMAND_H

#include "Command.h"

class EchoCommand : public Command
{
public:
    EchoCommand();
    ~EchoCommand() override = default;

    void execute(char** args) override;
};

#endif