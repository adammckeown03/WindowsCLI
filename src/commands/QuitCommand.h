#ifndef QUITCOMMAND_H
#define QUITCOMMAND_H

class Command;

class QuitCommand : public Command
{
public:
    QuitCommand();
    virtual ~QuitCommand() override;

    void execute(const std::vector<std::string>& args) override;
};

#endif