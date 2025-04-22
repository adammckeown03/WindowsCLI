#ifndef COMMANDPROCESSOR_H
#define COMMANDPROCESSOR_H

#include <string>
#include <vector>

class BuiltInManager;

class CommandProcessor
{
public:
    CommandProcessor(BuiltInManager& builtInManager);
    
    void processInput(const std::string& input);
    bool handleChainedCommand(const std::string& name);

private:
    BuiltInManager& _builtInManager;

    void tokeniseInput(const std::string& input);

    std::vector<std::string> _tokens;
    std::string _token;
};

#endif
