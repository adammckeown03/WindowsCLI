#ifndef CLSCOMMAND_H
#define CLSCOMMAND_H

class Command;

class ClsCommand : public Command
{
public:
    ClsCommand();
    virtual ~ClsCommand() override;

    void execute(const std::vector<std::string>& args) override;
};

#endif