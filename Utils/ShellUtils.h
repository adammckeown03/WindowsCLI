#ifndef SHELLUTILS_H
#define SHELLUTILS_H

class BuiltInManager;

class ShellUtils
{
public:
	static void welcome();
	static std::string getCurrentTime();
	static std::string getCurrentDirectory();
	static std::string getUsername();
	static void getBackgroundAndTextColour();
	static void CreateAndRunCommand(BuiltInManager& manager, const std::string& name);

private:
	ShellUtils() = delete;
};

#endif