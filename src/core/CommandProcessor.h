#ifndef COMMANDPROCESSOR_H
#define COMMANDPROCESSOR_H

#include <string>
#include <vector>

class BuiltInManager;
class CommandExecutor;

class CommandProcessor
{
public:
    CommandProcessor(BuiltInManager& builtInManager, CommandExecutor& executor);

private:
    BuiltInManager& _builtInManager;
    CommandExecutor& _executor;

    void tokeniseInput(const std::string& input);
    void processInput(const std::string& input);

    std::vector<std::string> _tokens;
    std::string _token;
    std::string _cmdName = _tokens[0];
};

#endif
