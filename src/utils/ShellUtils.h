#ifndef SHELLUTILS_H
#define SHELLUTILS_H

class ShellUtils
{
public:
	void welcome();
	static std::string getCurrentTime();
	static std::string getCurrentDirectory();

private:
	ShellUtils() = delete;
};

#endif