#ifndef ECHOCOMMAND_H
#define ECHOCOMMAND_H

class Command;

class EchoCommand : public Command
{
public:
    EchoCommand();
    virtual ~EchoCommand() override;

    void execute(const std::vector<std::string>& args) override;
};

#endif