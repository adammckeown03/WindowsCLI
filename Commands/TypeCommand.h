#ifndef TYPECOMMAND_H
#define TYPECOMMAND_H

#include "FileCommand.h"

class TypeCommand : public FileCommand
{
public:
    TypeCommand();
    virtual ~TypeCommand() override;

    void execute(const std::vector<std::string>& args) override;
};

#endif