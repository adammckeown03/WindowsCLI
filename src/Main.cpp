#include "Logger.h"
#include "ShellConfig.h"
#include "BuiltInManager.h"
#include "CommandExecutor.h"
#include "CommandProcessor.h"
#include "ShellEngine.h"
#include "QuitCommand.h"

int main()
{
    Logger logger;
    ShellConfig config;
    BuiltInManager manager;
    CommandExecutor executor;
    CommandProcessor processor(manager, executor);
    ShellEngine shell(processor, config);

    // Set ShellEngine pointer in QuitCommand
    QuitCommand* quitCmd = static_cast<QuitCommand*>(manager.getBuiltIn("quit"));
    if (quitCmd)
    {
        quitCmd->setShellEngine(shell);
    }

    shell.run();

    return 0;
}