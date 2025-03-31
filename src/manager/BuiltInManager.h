#ifndef BUILTINMANAGER_H
#define BUILTINMANAGER_H

#include <string>
#include <map>

#include "Command.h"

class ClsCommand;
class EchoCommand;
class HelpCommand;

class BuiltInManager
{
public:
    BuiltInManager();
    ~BuiltInManager();

    bool isBuiltIn(const std::string& name) const { return _builtins.find(name) != _builtins.end(); }
    Command* getBuiltIn(const std::string& name) const;

    const std::map<std::string, Command*>& getAllCommands() const { return _builtins; }

private:
    std::map<std::string, Command*> _builtins;
};

#endif