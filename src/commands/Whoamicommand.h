#ifndef WHOAMI_H
#define WHOAMI_H

#include "Command.h"

class WhoamiCommand : public Command
{
public:
    WhoamiCommand();
    ~WhoamiCommand() override;

    void execute(const std::vector<std::string>& args) override;
};

#endif