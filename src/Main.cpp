#include "Logger.h"
#include "ShellConfig.h"
#include "BuiltInManager.h"
#include "CommandExecutor.h"
#include "CommandProcessor.h"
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
    testCase5_CdCommand();
    testCase6_CommandProcessing();
    testCase7_CreateAndRunCommands();

    Logger::log(Logger::LogLevel::Info, "Ending test execution");

    Logger::header("Starting Shell Execution");

    ShellConfig config;
    config.load("shell_config.yaml");
    ShellConfig::setInstance(&config);

    CommandExecutor executor;
    ShellEngine shell;
    BuiltInManager manager(shell.getRunningFlag());
    CommandProcessor processor(manager, executor);

    shell.initialise(processor, config);
    shell.run();

    Logger::log(Logger::LogLevel::Info, "Ending shell execution");

    return 0;
}