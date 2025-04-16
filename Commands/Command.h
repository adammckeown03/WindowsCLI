#ifndef COMMAND_H
#define COMMAND_H

#include <string>
#include <vector>

class Command
{
public:
    virtual ~Command() = default;

    virtual void execute(const std::vector<std::string>& args) = 0;

    const std::string getName() const { return _name; }
    const std::string getDescription() const { return _description; }

protected:
    Command(std::string name, std::string description)
        : _name(name), _description(description) {}

    std::string _name;
    std::string _description;
};

#endif