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
	static void CreateAndRunCommand(BuiltInManager& manager, const std::string& name);
	static std::string getExecutableDirectory();
	static void getBackgroundAndTextColour();

private:
	ShellUtils() = delete;
};

#endif