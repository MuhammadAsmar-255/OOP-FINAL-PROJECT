#pragma once
#include "Activity.h"

class Strength : public Activity 
{
    int reps;
public:
    Strength(string n, int d, int r);
    double calculateCalories() override;
    string serialize() override;
};