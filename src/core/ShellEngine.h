#ifndef SHELLENGINE_H
#define SHELLENGINE_H

#include <string>

#include "CommandProcessor.h"
//class HistoryManager;
#include "ShellConfig.h"

class ShellEngine
{
public:
    ShellEngine();
    ~ShellEngine();

    void initialise(CommandProcessor& processor, ShellConfig& config);
    void run();
    bool* getRunningFlag() { return &_isRunning; }

private:
    CommandProcessor* _processor = nullptr;
    //HistoryManager& _history;
    ShellConfig* _config = nullptr;

    std::string _inputLine;
    bool _isRunning = false;
};

#endif