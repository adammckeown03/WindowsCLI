#ifndef SHELLCONFIG_H
#define SHELLCONFIG_H

#include <string>
#include <vector>
#include <map>

class ShellConfig {
public:
    ShellConfig();

    static void setInstance(ShellConfig* instance);
    static const ShellConfig& get();
    static const std::string& getConfigFile() { return _configFile; }

    bool load();

    const std::string& getVersion() const { return _version; }
    const std::string& getTextColour() const { return _textColour; }
    const std::string& getBackgroundColour() const { return _backgroundColour; }
    bool isAlias(const std::string& alias) const { return _aliases.find(alias) != _aliases.cend(); }
    std::string getAlias(std::string alias) const;
    bool isChainCommand(const std::string& name) const { return _chains.find(name) != _chains.end(); }
    std::vector<std::string> getCommandChain(const std::string& name) const;

private:
    static ShellConfig* _instance;
    static const std::string _configFile;

    std::string _version;
    std::string _textColour;
    std::string _backgroundColour;
    std::map<std::string, std::string> _aliases;
    std::map<std::string, std::vector<std::string>> _chains;
};

#endif