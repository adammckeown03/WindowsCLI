#include <iostream>

#include "ShellUtils.h"

int main()
{
	ShellUtils utils;

	utils.welcome();
	std::cout << utils.getCurrentTime() << " " << utils.getCurrentDirectory() << std::endl;

	return 0;
}