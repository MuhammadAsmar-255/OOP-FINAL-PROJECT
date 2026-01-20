#pragma once
#include "PowerUser.h"
#include "Activity.h"
#include "DietPlan.h"
#include "Goal.h"
#include "Date.h"

class FitnessApp 
{
private:
    Activity* activities[100];
    int actCount;
    PowerUser* user;
    DietPlan diet;
    Goal dailyGoal;
    static Date systemLaunchDate;
public:
    FitnessApp();
    ~FitnessApp();
    void menu();
};