#pragma once
#include <string>
using namespace std;

class Person 
{
protected:
    string name;
    int id;
public:
    Person();
    Person(string n, int i);
    string getName() const;
    int getId() const;
    virtual void displayRole() = 0;
    virtual ~Person() {}
};