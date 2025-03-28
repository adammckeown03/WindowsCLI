#ifndef BUILTINMANAGER_H
#define BUILTINMANAGER_H

#include <string>
#include <map>

#include "Command.h"

class BuiltInManager
{
public:
    BuiltInManager();
    ~BuiltInManager();

    bool isBuiltIn(const std::string& cmd) const;
    Command* getBuiltIn(const std::string& cmd) const;

private:
    std::map<std::string, Command*> _builtins;
};

#endif