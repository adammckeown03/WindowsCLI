#ifndef HELPCOMMAND_H
#define HELPCOMMAND_H

#include "Command.h"

class HelpCommand : public Command
{
public:
    HelpCommand();
    ~HelpCommand() override = default;

    void execute(const std::vector<std::string>& args) override;
};

#endif