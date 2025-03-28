#ifndef SHELLCONFIG_H
#define SHELLCONFIG_H

#include <string>

class ShellConfig
{
public:
    ShellConfig() = default;
    ~ShellConfig() = default;

    bool loadConfig(const std::string& path);

    const std::string& getPrompt() const;
    const std::string& getVersion() const;
    const std::string& getWelcomeMessage() const;

private:
    std::string _prompt = "MyShell> ";
    std::string _version = "1.0.0";
    std::string _welcomeMessage = "Welcome to MyShell!";
};

#endif