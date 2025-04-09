#ifndef SHELLENGINE_H
#define SHELLENGINE_H

#include <string>

class CommandProcessor;
//class HistoryManager;
class ShellConfig;

class ShellEngine
{
public:
    ShellEngine();
    ~ShellEngine();

    void initialise(CommandProcessor& processor, ShellConfig& config);
    void run();

private:
    CommandProcessor* _processor = nullptr;
    //HistoryManager& _history;
    ShellConfig* _config = nullptr;

    std::string _inputLine;
};

#endif