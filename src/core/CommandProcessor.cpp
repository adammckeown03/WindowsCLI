#include <iostream>     
#include <sstream>   

#include "CommandProcessor.h"
#include "BuiltInManager.h"
#include "CommandExecutor.h"
#include "Logger.h"

CommandProcessor::CommandProcessor(BuiltInManager& builtInManager, CommandExecutor& executor) :
    _builtInManager(builtInManager),  _executor(executor)
{
    Logger::log(Logger::LogLevel::Debug, "Command Processor Created");
}

void CommandProcessor::tokeniseInput(const std::string& input)
{
    _tokens.clear();

    // Breaks up input into tokens
    std::istringstream stream(input);

    // Checks all tokens from the input
    while (stream >> _token)
    {
        // Stores tokens in vector
        _tokens.push_back(_token);
    }

    if (_tokens.empty())
    {
        return;
    }

    Logger::log(Logger::LogLevel::Debug, "Input Tokenised");
}

void CommandProcessor::processInput(const std::string& input)
{
    tokeniseInput(input);

    if (_tokens.empty()) return;

    std::string _cmdName = _tokens[0];

    if (_builtInManager.isBuiltIn(_cmdName))
    {
        Command* cmd = _builtInManager.createCommand(_cmdName);
        if (cmd)
        {
            Logger::log(Logger::LogLevel::Debug, "Built-in Command Detected, Passed to Built-In Manager");

            cmd->execute(_tokens);
            delete cmd;
        }
    }
    else
    {
        Logger::log(Logger::LogLevel::Debug, "External Command Detected, Passed to Command Executor");

        _executor.execute(_tokens);
    }
}