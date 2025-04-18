#include <iostream>

#include "Logger.h"
#include "ShellConfig.h"
#include "BuiltInManager.h"
#include "CommandProcessor.h"
#include "QuitCommand.h"
#include "ShellEngine.h"
#include "TestCases.h"

using namespace TestCases;

int main()
{
    Logger logger;

    Logger::header("Starting test execution");

    testCase1_CreateCommandsOnStack();
    testCase2_CreateCommandsOnHeap();
    testCase3_TypeCommand();
    testCase4_MoreCommand();
    testCase5_CommandProcessing();
    testCase6_CreateAndRunCommands();

    Logger::log(Logger::LogLevel::Info, "Ending test execution");

    Logger::header("Starting Shell Execution");

    ShellConfig config;
    if (!config.load())
    {
        Logger::log(Logger::LogLevel::Warning, "Using default config" + ShellConfig::get().getConfigFile() + " not found)");
    }
    ShellConfig::setInstance(&config);

    BuiltInManager manager;
    CommandProcessor processor(manager);
    ShellEngine shell(processor, config);

    if (Command* cmd = manager.getCommand("quit"))
    {
        if (auto* quit = dynamic_cast<QuitCommand*>(cmd))
        {
            quit->setShutdownCallback([&shell]() { shell.requestShutdown(); });
        }
    }

    shell.run();

    Logger::log(Logger::LogLevel::Info, "Ending shell execution");

    return 0;
}