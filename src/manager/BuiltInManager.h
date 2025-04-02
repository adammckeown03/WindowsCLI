#ifndef BUILTINMANAGER_H
#define BUILTINMANAGER_H

#include <string>
#include <map>

#include "ShellEngine.h"
#include "CommandMeta.h"
#include "Command.h"

class BuiltInManager
{
public:
    BuiltInManager(ShellEngine& shell);

    bool isBuiltIn(const std::string& name) const { return _registry.find(name) != _registry.end(); }
    Command* createCommand(const std::string& name) const;
    
    const std::map<std::string, std::function<Command* ()>>& getRegistry() const { return _registry; }

private:
    ShellEngine& _shell;
    std::map<std::string, std::function<Command*()>> _registry;
};

#endif