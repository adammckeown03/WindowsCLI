#ifndef REMCOMMAND_H
#define REMCOMMAND_H

#include "Command.h"

class RemCommand : public Command
{
public:
    RemCommand();
    ~RemCommand() override = default;

    void execute(char** args) override;
};

#endif