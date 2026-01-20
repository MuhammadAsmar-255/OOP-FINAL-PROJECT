#pragma once
#include "PowerUser.h"
#include "Activity.h"
#include "DietPlan.h"

class Database 
{
public:
    static void save(PowerUser* u, Activity* acts[], int count, DietPlan& diet);
    static void load(PowerUser* u, Activity* acts[], int& count, DietPlan& diet);
};