#ifndef SHELLUTILS_H
#define SHELLUTILS_H

class ShellUtils
{
public:
	static void welcome();
	static std::string getCurrentTime();
	static std::string getCurrentDirectory();
	static std::string getUsername();

private:
	ShellUtils() = delete;
};

#endif