#ifndef TYPECOMMAND_H
#define TYPECOMMAND_H

#include "FileCommand.h"

class TypeCommand : public FileCommand
{
public:
    TypeCommand();
    ~TypeCommand() override = default;

    void execute(const std::vector<std::string>& args) override;
};

#endif