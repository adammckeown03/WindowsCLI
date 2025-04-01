#ifndef BUILTINMANAGER_H
#define BUILTINMANAGER_H

#include <string>
#include <map>

#include "Command.h"
#include "EchoCommand.h"
#include "ClsCommand.h"
#include "PauseCommand.h"
#include "QuitCommand.h"
#include "HelpCommand.h"
#include "MoreCommand.h"
#include "TypeCommand.h"
#include "WhoamiCommand.h"

class BuiltInManager
{
public:
    BuiltInManager();

    bool isBuiltIn(const std::string& name) const;
    Command* getBuiltIn(const std::string& name) const;
    const std::map<std::string, Command*>& getAllCommands() const;

private:
    std::map<std::string, Command*> _builtins;

    EchoCommand _echo;
    ClsCommand _cls;
    PauseCommand _pause;
    QuitCommand _quit;
    HelpCommand _help;
    MoreCommand _more;
    TypeCommand _type;
    WhoamiCommand _whoami;
};

#endif