#ifndef SHELLENGINE_H
#define SHELLENGINE_H

#include <string>

class CommandProcessor;
class ShellConfig;

class ShellEngine
{
public:
    ShellEngine(CommandProcessor& processor, ShellConfig& config);
    ~ShellEngine();

    void run();
    void requestShutdown();

private:
    CommandProcessor& _processor;
    ShellConfig& _config;

    std::string _inputLine;
    bool _isRunning = true;
};

#endif