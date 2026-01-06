#ifndef PERSON_H
#define PERSON_H

#include <iostream>
#include <string>

class Person {
protected:
    std::string id;
    std::string fullName;
    std::string dob;

public:
    Person() {}
    Person(std::string id, std::string name, std::string dob)
        : id(id), fullName(name), dob(dob) {}

    virtual ~Person() {}

    std::string getId() { return id; }
    std::string getName() { return fullName; }

    virtual void displayInfo() = 0;
    virtual long calculateReward() = 0;

    virtual std::string toFileString() = 0;
};

#endif
