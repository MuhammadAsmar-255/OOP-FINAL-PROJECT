#pragma once
#include "User.h"
#include "Admin.h"

class PowerUser : public User, public Admin 
{
public:
    PowerUser(string n, int i, double w);
    void displayRole() override;
};