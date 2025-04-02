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

    // Create ShellEngine first (no longer tied to CommandProcessor in constructor)
    ShellEngine shell;

    // Create BuiltinManager and inject ShellEngine
    BuiltInManager manager(shell);

    // Create CommandProcessor with all needed dependencies
    CommandProcessor processor(manager, executor);

    // Inject CommandProcessor into ShellEngine
    shell.initialise(processor, config);  // new init method instead of constructor dependency

    shell.run();
    return 0;
}