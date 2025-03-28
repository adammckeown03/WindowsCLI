#ifndef SHELLUTILS_H
#define SHELLUTILS_H

class ShellUtils
{
public:
	void welcome();
	std::string getCurrentTime();
	std::string getCurrentDirectory();

private:
	ShellUtils() = delete;
};

#endif