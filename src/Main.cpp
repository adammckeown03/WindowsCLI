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
    BuiltInManager manager;
    CommandExecutor executor;
    CommandProcessor processor(manager, executor);
    ShellEngine shell(processor, config);

    shell.run();

    return 0;
}