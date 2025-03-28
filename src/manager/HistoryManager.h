#ifndef HISTORYMANAGER_H
#define HISTORYMANAGER_H

#include <vector>
#include <string>

class HistoryManager
{
public:
    HistoryManager() = default;
    ~HistoryManager() = default;

    void addCommand(const std::string& command);
    const std::vector<std::string>& getHistory() const;
    void printHistory() const;

private:
    std::vector<std::string> _history;
};

#endif