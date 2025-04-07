#include <iostream>

#include "ShellEngine.h"
#include "ShellUtils.h"
#include "CommandProcessor.h"
#include "Logger.h"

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
    _isRunning = true;

    ShellUtils::welcome();

    while (_isRunning)
    {
        Logger::log(Logger::LogLevel::Debug, "Shell Engine main loop running");

        std::cout << ShellUtils::getCurrentDirectory() << " > ";

        std::getline(std::cin, _inputLine);
        if (_inputLine.empty()) continue;

        _processor->processInput(_inputLine);
    }
    Logger::log(Logger::LogLevel::Info, "Shell Engine main loop exited");
}