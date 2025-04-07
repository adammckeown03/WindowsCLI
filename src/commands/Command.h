#ifndef COMMAND_H
#define COMMAND_H

#include <vector>
#include <string>

#include "Logger.h"

class Command
{
public:
    virtual ~Command() = default;

    virtual void execute(const std::vector<std::string>& args) = 0;

    const char* getName() const { return _name; }
    const char* getDescription() const { return _description; }

protected:
    Command(const char* name, const char* description)
        : _name(name), _description(description)
    {
        Logger::log(Logger::LogLevel::Debug, "Abstract Command created");
    }

    const char* _name = nullptr;
    const char* _description = nullptr;
};

#endif