#pragma once
#include "Activity.h"

class Sports : public Activity
{
public:
    Sports(string t, int d);
    double calculateCalories() override;
    string serialize() override;
};