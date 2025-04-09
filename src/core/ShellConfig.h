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
    bool showTimeOnStart() const { return _showTime; }
    bool showLogsInTerminal() const { return _showLogs; }
    const std::string& getTextColour() const { return _textColour; }
    const std::string& getBackgroundColour() const { return _backgroundColour; }
    bool isAlias(const std::string& alias) const { return _aliases.find(alias) != _aliases.cend(); }
    std::string getAlias(const std::string& alias) const;
    bool showTokens() const { return _showTokens; }
    const std::string& getLogLevel() const { return _logLevel; }

private:
    static ShellConfig* _instance;

    std::string _version;
    
    bool _showTime = false;
    bool _showLogs = false;

    std::string _textColour = "default";
    std::string _backgroundColour = "default";
    
    std::map<std::string, std::string> _aliases;

    bool _showTokens = false;
    std::string _logLevel = "info";
};

#endif