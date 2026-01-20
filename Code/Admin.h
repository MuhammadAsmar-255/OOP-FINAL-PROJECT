#pragma once
#include "Person.h"

class Admin : virtual public Person 
{
public:
    Admin();
    Admin(string n, int i);
    void displayRole() override;
    void wipeHistory();
};