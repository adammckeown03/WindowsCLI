#ifndef COMMANDEXECUTOR_H
#define COMMANDEXECUTOR_H

class IOManager;

class CommandExecutor
{
public:
    CommandExecutor(IOManager& ioManager);

    void executeExternal(char** args);

private:
    IOManager& _ioManager;
};

#endif