#include "ClsCommand.h"
#include "EchoCommand.h"
#include "Logger.h"

int main()
{
	Logger log;
	ClsCommand cls;

	std::vector<std::string> args = { "cls" };
	log.log(Logger::LogLevel::Test, "This will not be displayed");
	cls.execute(args);
	log.log(Logger::LogLevel::Test, "This will be displayed");

	EchoCommand echo;
	std::vector<std::string> args1 = { "echo", "print this message" };
	echo.execute(args1);

	return 0;
}