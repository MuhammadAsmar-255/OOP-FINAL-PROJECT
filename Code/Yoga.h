#pragma once
#include "Activity.h"

class Yoga : public Activity 
{
public:
    Yoga(int d);
    double calculateCalories() override;
    string serialize() override;
};