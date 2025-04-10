#ifndef SHELLENGINE_H
#define SHELLENGINE_H

#include <string>

class CommandProcessor;
//class HistoryManager;
class ShellConfig;

class ShellEngine
{
public:
    ShellEngine(CommandProcessor& processor, ShellConfig& config);
    ~ShellEngine();

    void run();

private:
    CommandProcessor& _processor;
    //HistoryManager& _history;
    ShellConfig& _config;

    std::string _inputLine;
};

#endif