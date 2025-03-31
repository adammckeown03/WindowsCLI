#include "ClsCommand.h"
#include "EchoCommand.h"
#include "HelpCommand.h"
#include "PauseCommand.h"
#include "QuitCommand.h"
#include "WhoamiCommand.h"
#include "BuiltinManager.h"
#include "Logger.h"

int main()
{
	Logger log;
	ClsCommand cls;
	BuiltInManager manager;

	std::vector<std::string> args = { "cls" };
	log.log(Logger::LogLevel::Test, "This will not be displayed");
	cls.execute(args);
	log.log(Logger::LogLevel::Test, "This will be displayed");

	EchoCommand echo;
	std::vector<std::string> args1 = { "echo", "print this message" };
	echo.execute(args1);
	
	Command* help = manager.getBuiltIn("help");
	if (help)
	{
		help->execute(args);
	}

	PauseCommand pause;
	std::vector<std::string> args2 = { "pause" };
	pause.execute(args2);

	QuitCommand quit;
	std::vector<std::string> args3 = { "quit" };
	quit.execute(args3);

	WhoamiCommand whoami;
	std::vector<std::string> args4 = { "whoami" };
	whoami.execute(args4);

	return 0;
}