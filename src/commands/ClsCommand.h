#ifndef CLSCOMMAND_H
#define CLSCOMMAND_H

#include "Command.h"

class ClsCommand : public Command
{
public:
    ClsCommand();
    virtual ~ClsCommand() override;

    void execute(const std::vector<std::string>& args) override;
};

#endif