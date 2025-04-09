#ifndef HELPCOMMAND_H
#define HELPCOMMAND_H

#include "Command.h"

class BuiltInManager;

class HelpCommand : public Command
{
public:
    HelpCommand(BuiltInManager& manager);
    virtual ~HelpCommand() override;

    void execute(const std::vector<std::string>& args) override;

private:
    BuiltInManager& _builtInManager;
};

#endif