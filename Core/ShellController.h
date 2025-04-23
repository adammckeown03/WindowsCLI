#ifndef SHELLCONTROLLER_H
#define SHELLCONTROLLER_H

class ShellController
{
public:
    virtual void requestShutdown() = 0;
    virtual ~ShellController() = default;
};

#endif