#ifndef CDCOMMAND_H
#define CDCOMMAND_H

class Command;

class CdCommand : public Command
{
public:
    CdCommand();
    virtual ~CdCommand() override;

    void execute(const std::vector<std::string>& args) override;
};

#endif