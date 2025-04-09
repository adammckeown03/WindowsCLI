#ifndef SHELLSTATE_H
#define SHELLSTATE_H

class ShellState
{
public:
    static void requestShutdown() { _isRunning = false; }
    static bool isRunning() { return _isRunning; }
    static void reset() { _isRunning = true; }

private:
    static inline bool _isRunning = true;
};

#endif