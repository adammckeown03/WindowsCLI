#ifndef QUITCOMMAND_H
#define QUITCOMMAND_H

#include <functional>

class Command;

class QuitCommand : public Command
{
public:
    QuitCommand();
    virtual ~QuitCommand() override;

    void execute(const std::vector<std::string>& args) override;
    void setShutdownCallback(std::function<void()> callback);

private:
    std::function<void()> _shutdownCallback;
};

#endif