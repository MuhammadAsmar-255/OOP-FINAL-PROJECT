#pragma once
#include <string>
#include <iostream>
#include <iomanip>
using namespace std;

class Activity 
{
protected:
    string name;
    int duration;
public:
    Activity(string n, int d);
    virtual double calculateCalories() = 0;
    virtual string serialize() = 0;
    void setDetails(string n);
    void setDetails(string n, int d);
    virtual void show();
    virtual ~Activity() {}
};