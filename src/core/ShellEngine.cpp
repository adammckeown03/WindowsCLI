#include <iostream>

#include "ShellEngine.h"
#include "ShellUtils.h"
#include "ShellConfig.h"
#include "ShellState.h"
#include "CommandProcessor.h"
#include "Logger.h"

using namespace std;

ShellEngine::ShellEngine()
{
    Logger::log(Logger::LogLevel::Debug, "Shell Engine Created");
}

ShellEngine::~ShellEngine()
{
    Logger::log(Logger::LogLevel::Debug, "Shell Engine Destroyed");
}

void ShellEngine::initialise(CommandProcessor& processor, ShellConfig& config)
{
    _processor = &processor;
    _config = &config;
}

void ShellEngine::run()
{
    ShellUtils::welcome();
    
    ShellState::reset();

    while (ShellState::isRunning())
    {
        Logger::log(Logger::LogLevel::Debug, "Shell Engine main loop running");

        cout << ShellUtils::getCurrentDirectory() << " > ";

        getline(cin, _inputLine);

        if (!_inputLine.empty())
        {
            _processor->processInput(_inputLine);
        }
    }
    Logger::log(Logger::LogLevel::Info, "Shell Engine main loop exited");
}