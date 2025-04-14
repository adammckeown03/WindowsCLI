#include <iostream>     
#include <sstream>   

#include "CommandProcessor.h"
#include "BuiltInManager.h"
#include "CommandExecutor.h"
#include "ShellConfig.h"
#include "Logger.h"

using namespace std;

CommandProcessor::CommandProcessor(BuiltInManager& builtInManager) :
    _builtInManager(builtInManager)
{
    Logger::log(Logger::LogLevel::Debug, "Command Processor Created");
}

void CommandProcessor::tokeniseInput(const string& input)
{
    _tokens.clear();

    // Breaks up input into tokens
    istringstream stream(input);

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

void CommandProcessor::processInput(const string& input)
{
    tokeniseInput(input);

    if (_tokens.empty())
    {
        return;
    }

    _tokens[0] = ShellConfig::get().getAlias(string(_tokens[0]));
    const string& _cmdName = _tokens[0];

    if (handleChainedCommand(_tokens[0]))
    {
        return;
    }

    if (_builtInManager.isBuiltIn(_cmdName))
    {
        Command* cmd = _builtInManager.getCommand(_cmdName);
        if (cmd)
        {
            Logger::log(Logger::LogLevel::Debug, "Built-in Command Detected, Passed to Built-In Manager");

            cmd->execute(_tokens);
        }
    }
    else
    {
        Logger::log(Logger::LogLevel::Error, "Unknown Command Detected");
        cerr << "'" + _cmdName + "' is not recognised as an internal command, operable program or batch file.\n type 'help' for usable commands" << endl;
    }
}

bool CommandProcessor::handleChainedCommand(const string& name)
{
    if (!ShellConfig::get().isChainCommand(name))
    {
        return false;
    }
    const auto& chain = ShellConfig::get().getCommandChain(name);

    for (const auto& cmd : chain)
    {
        Logger::log(Logger::LogLevel::Debug, "Executing chained command: " + cmd);
        // recurisve call for chained commands
        processInput(cmd);
    }
    return true;
}