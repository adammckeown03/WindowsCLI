#include <iostream>

#include "ShellEngine.h"
#include "ShellUtils.h"
#include "ShellConfig.h"
#include "CommandProcessor.h"
#include "BuiltInManager.h"
#include "QuitCommand.h"
#include "Logger.h"

using namespace std;

ShellEngine::ShellEngine(CommandProcessor& processor, ShellConfig& config, BuiltInManager& manager) :
    _processor(processor), _config(config), _manager(manager)
{
    Logger::log(Logger::LogLevel::Debug, "Shell Engine Created");
}

ShellEngine::~ShellEngine()
{
    Logger::log(Logger::LogLevel::Debug, "Shell Engine Destroyed");
}

void ShellEngine::run()
{
    ShellUtils::getBackgroundAndTextColour();

    ShellUtils::welcome();

    Logger::log(Logger::LogLevel::Debug, "Shell Engine main loop running");

    _manager.registerCommand("quit", std::make_unique<QuitCommand>(*this));

    while (_isRunning)
    {
        cout << ShellUtils::getCurrentDirectory() << "> ";

        getline(cin, _inputLine);

        if (!_inputLine.empty())
        {
            _processor.processInput(_inputLine);
        }
    }
    Logger::log(Logger::LogLevel::Info, "Shell Engine main loop exited");
}

void ShellEngine::requestShutdown()
{
    _isRunning = false;
}