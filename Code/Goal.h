#pragma once

class Goal 
{
private:
    int targetCalories;
    static int goalCount;
public:
    Goal();
    Goal(int t);
    Goal operator+(const Goal& other);
    bool operator>=(int currentVal);
    void operator++();
    void showGoal();
    friend void debugGoal(Goal& g);
};