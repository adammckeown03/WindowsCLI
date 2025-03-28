#ifndef MORECOMMAND_H
#define MORECOMMAND_H

#include "FileCommand.h"

class MoreCommand : public FileCommand
{
public:
    MoreCommand();
    ~MoreCommand() override = default;

    void execute(char** args) override;
};

#endif