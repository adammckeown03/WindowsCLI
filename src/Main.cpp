#include "Logger.h"
#include "ShellConfig.h"
#include "BuiltInManager.h"
#include "CommandExecutor.h"
#include "CommandProcessor.h"
#include "ShellEngine.h"

int main()
{
    Logger logger;
    ShellConfig config;
    CommandExecutor executor;

    ShellEngine shell;

    BuiltInManager manager(shell.getRunningFlag());

    CommandProcessor processor(manager, executor);

    shell.initialise(processor, config);

    config.load("shell_config.yaml");
    shell.run();

    return 0;
}