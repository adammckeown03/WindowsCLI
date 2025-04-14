#ifndef SHELLCONFIG_H
#define SHELLCONFIG_H

#include <string>
#include <map>

class ShellConfig {
public:
    ShellConfig() = default;

    static void setInstance(ShellConfig* instance);
    static const ShellConfig& get();

    bool load(const std::string& path);

    const std::string& getVersion() const { return _version; }
    const std::string& getTextColour() const { return _textColour; }
    const std::string& getBackgroundColour() const { return _backgroundColour; }
    bool isAlias(const std::string& alias) const { return _aliases.find(alias) != _aliases.cend(); }
    std::string getAlias(std::string alias) const;

private:
    static ShellConfig* _instance;

    std::string _version;
    std::string _textColour;
    std::string _backgroundColour;
    std::map<std::string, std::string> _aliases;
};

#endif