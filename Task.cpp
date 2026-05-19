#include "Task.h"

Task::Task(std::string desc) : description(desc), completed(false) {}

Task::Task(std::string desc, bool isCompleted) : description(desc), completed(isCompleted) {}

std::string Task::getDescription() const {
    return description;
}

bool Task::isCompleted() const {
    return completed;
}

void Task::markCompleted() {
    completed = true;
}

void Task::setDescription(std::string newDesc) {
    description = newDesc;
}
