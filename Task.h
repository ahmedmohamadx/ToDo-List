#ifndef TASK_H
#define TASK_H

#include <string>

class Task {
private:
    std::string description;
    bool completed;

public:
    Task(std::string desc);
    Task(std::string desc, bool isCompleted);

    std::string getDescription() const;
    bool isCompleted() const;
    
    void markCompleted();
    void setDescription(std::string newDesc);
};

#endif
