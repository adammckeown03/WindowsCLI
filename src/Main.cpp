#include "ClsCommand.h"
#include "Logger.h"

int main()
{
	Logger log;
	ClsCommand cls;

	std::vector<std::string> args = { "cls" };
	log.log(Logger::LogLevel::Test, "This will not be displayed");
	cls.execute(args);
	log.log(Logger::LogLevel::Test, "This will be displayed");

	return 0;
}