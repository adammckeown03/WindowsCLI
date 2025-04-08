#include "TestCases.h"
#include "BuiltInManager.h"
#include "Logger.h"
#include "ShellEngine.h"
#include "ShellUtils.h"
#include "ShellConfig.h"
#include "CommandProcessor.h"
#include "CommandExecutor.h"
#include "FileCommand.h"
#include "EchoCommand.h"
#include "CdCommand.h"
#include "ClsCommand.h"
#include "PauseCommand.h"
#include "WhoamiCommand.h"
#include "TypeCommand.h"
#include "MoreCommand.h"
#include "HelpCommand.h"
#include "QuitCommand.h"

using namespace std;

namespace TestCases
{
    void testCase1_CreateCommandsOnStack()
    {
        Logger::header("Test Case 1: Creating Commands on Stack");

        CdCommand cd;
        EchoCommand echo;
        ClsCommand cls;

        Logger::log(Logger::LogLevel::Test, "Test Case 1 Completed");
    }

    void testCase2_CreateCommandsOnHeap()
    {
        Logger::header("Test Case 2: Creating Commands on Heap");

        PauseCommand* pause = new PauseCommand;
        WhoamiCommand* whoami = new WhoamiCommand;
        TypeCommand* type = new TypeCommand;

        Logger::log(Logger::LogLevel::Test, "Test Case 2 Completed");

        delete pause;
        delete whoami;
        delete type;
    }

    void testCase3_TypeCommand()
    {
        Logger::header("Test Case 3: Type Command Execution");

        TypeCommand type;
        type.execute({ "type", "shell_config.yaml" });

        Logger::log(Logger::LogLevel::Test, "Test Case 3 Completed");
    }
    
    void testCase4_MoreCommand()
    {
        Logger::header("Test Case 4: More Command Execution");

        MoreCommand more;
        more.execute({ "more", "shell_config.yaml" });

        Logger::log(Logger::LogLevel::Test, "Test Case 4 Completed");
    }

    void testCase5_CdCommand()
    {
        Logger::header("Test Case 5: Changing Directory");

        Logger::log(Logger::LogLevel::Test, "Current Directory: " + ShellUtils::getCurrentDirectory());
        CdCommand cd;
        cd.execute({ "cd", "src" });
        Logger::log(Logger::LogLevel::Test, "cd src : " + ShellUtils::getCurrentDirectory());

        cd.execute({ "cd", "." });
        Logger::log(Logger::LogLevel::Test, "cd . : " + ShellUtils::getCurrentDirectory());

        Logger::log(Logger::LogLevel::Test, "Test Case 5 Completed");
    }

    void testCase6_CommandProcessing()
    {
        Logger::header("Test Case 6: Processing Input");

        ShellEngine engine;
        CommandExecutor executor;
        BuiltInManager manager(engine.getRunningFlag());
        CommandProcessor processor(manager, executor);
        
        Logger::log(Logger::LogLevel::Test, "Testing processor: echo Hello World");
        processor.processInput("echo Hello World");

        Logger::log(Logger::LogLevel::Test, "Test Case 6 Completed");
    }

    void testCase7_CreateAndRunCommands()
    {
        Logger::header("Test Case 7: Create and Run Commands");

        ShellEngine shell;
        BuiltInManager manager(shell.getRunningFlag());

        Logger::header("Test Case: Create and Run pause");
        ShellUtils::CreateAndRunCommand(manager, "pause");

        Logger::header("Test Case: Create and Run whoami");
        ShellUtils::CreateAndRunCommand(manager, "whoami");

        Logger::header("Test Case: Create and Run help");
        ShellUtils::CreateAndRunCommand(manager, "help");

        Logger::header("Test Case: Create and Run Unknown Command");
        ShellUtils::CreateAndRunCommand(manager, "slc");

        Logger::header("Test Case: Create and Run quit");
        ShellUtils::CreateAndRunCommand(manager, "quit");

        Logger::header("Test Case: Create and Run cls");
        ShellUtils::CreateAndRunCommand(manager, "cls");

        Logger::log(Logger::LogLevel::Test, "Test Case 7 completed");
    }
}