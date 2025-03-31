#ifndef ECHOCOMMAND_H
#define ECHOCOMMAND_H

#include "Command.h"

class EchoCommand : public Command
{
public:
    EchoCommand();
    ~EchoCommand() override = default;

    void execute(const std::vector<std::string>& args) override;
};

#endif