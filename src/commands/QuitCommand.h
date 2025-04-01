#ifndef QUITCOMMAND_H
#define QUITCOMMAND_H

#include "Command.h"
#include "ShellEngine.h"

class QuitCommand : public Command
{
public:
    QuitCommand();
    ~QuitCommand() override;

    void execute(const std::vector<std::string>& args) override;
    void setShellEngine(ShellEngine& engine);

private:
    ShellEngine* _engine = nullptr;
};

#endif