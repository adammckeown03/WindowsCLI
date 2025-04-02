#ifndef COMMANDMETA_H
#define COMMANDMETA_H

#include <string>
#include <functional>
#include "Command.h"

struct CommandMeta
{
    std::string name;
    std::string description;
    std::function<Command* ()> create;
};

#endif