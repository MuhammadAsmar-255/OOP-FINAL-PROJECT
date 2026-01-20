#pragma once
#include "Person.h"

class Database;

class User : virtual public Person 
{
protected:
    double weight;
public:
    User();
    User(string n, int i, double w);
    double getWeight() const;
    void displayRole() override;
    friend class Database;
};