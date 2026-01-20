#pragma once
#include "Activity.h"

class Cardio : public Activity 
{
    double intensity;
public:
    Cardio(string n, int d, double i);
    double calculateCalories() override;
    string serialize() override;
};