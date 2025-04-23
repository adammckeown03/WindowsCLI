#ifndef SHELLENGINE_H
#define SHELLENGINE_H

#include <string>

#include "ShellController.h"

class CommandProcessor;
class ShellConfig;
class BuiltInManager;

class ShellEngine : public ShellController
{
public:
    ShellEngine(CommandProcessor& processor, ShellConfig& config, BuiltInManager& manager);
    ~ShellEngine();

    void run();
    void requestShutdown() override;

private:
    CommandProcessor& _processor;
    ShellConfig& _config;
    BuiltInManager& _manager;

    std::string _inputLine;
    bool _isRunning = true;
};

#endif