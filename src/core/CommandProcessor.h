#ifndef COMMANDPROCESSOR_H
#define COMMANDPROCESSOR_H

#include <string>
#include <vector>

class BuiltInManager;
class CommandExecutor;

class CommandProcessor
{
public:
    CommandProcessor(BuiltInManager& builtinManager, CommandExecutor& executor);

    void processInput(const std::string& input);

private:
    BuiltInManager& _builtInManager;
    CommandExecutor& _executor;

    std::vector<std::string> _tokens;
    std::vector<char*> _args;

    void tokeniseInput(const std::string& input); 
    void prepareArgs();                            
};

#endif
