#ifndef SHELLCONFIG_H
#define SHELLCONFIG_H

#include <string>

class ShellConfig {
public:
    ShellConfig() = default;

    bool load(const std::string& path);

    const std::string& getPrompt() const { return _prompt; }
    const std::string& getVersion() const { return _version; }
    const std::string& getWelcomeMessage() const { return _welcome; }

private:
    std::string _prompt;
    std::string _version;
    std::string _welcome;
};

#endif