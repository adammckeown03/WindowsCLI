#ifndef QUITCOMMAND_H
#define QUITCOMMAND_H

#include <functional>

class Command;
class ShellController;

class QuitCommand : public Command
{
public:
    explicit QuitCommand(ShellController& controller);
    virtual ~QuitCommand() override;

    void execute(const std::vector<std::string>& args) override;

private:
    ShellController& _controller;

    std::function<void()> _shutdownCallback;
};

#endif