#pragma once
#include "FoodItem.h"

class Database;

class DietPlan 
{
private:
    FoodItem* meals[10];
    int count;
public:
    DietPlan();
    ~DietPlan();
    DietPlan(const DietPlan& other);
    void addFood();
    void loadFood(string n, int c);
    void show();
    friend class Database;
};