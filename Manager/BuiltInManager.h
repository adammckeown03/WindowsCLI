#ifndef BUILTINMANAGER_H
#define BUILTINMANAGER_H

#include <string>
#include <map>
#include <memory>

#include "Command.h"

class BuiltInManager
{
public:
    BuiltInManager();

    bool isBuiltIn(const std::string& name) const { return _registry.find(name) != _registry.cend(); }
    Command* getCommand(const std::string& name);
    void registerCommand(const std::string& name, std::unique_ptr<Command> cmd);
    const std::map<std::string, std::unique_ptr<Command>>& getAllCommands() const { return _registry; }

private:
    std::map<std::string, std::unique_ptr<Command>> _registry;
};

#endif