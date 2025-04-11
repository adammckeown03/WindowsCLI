#ifndef QUITCOMMAND_H
#define QUITCOMMAND_H

class Command;
class ShellEngine;

class QuitCommand : public Command
{
public:
    QuitCommand();
    virtual ~QuitCommand() override;

    void setShellEngine(ShellEngine* shell);
    void execute(const std::vector<std::string>& args) override;

private:
    ShellEngine* _shell = nullptr;
};

#endif