#include "Goal.h"
#include <iostream>
using namespace std;

int Goal::goalCount = 0;

Goal::Goal() { targetCalories = 0; goalCount++; }
Goal::Goal(int t) { targetCalories = t; goalCount++; }

Goal Goal::operator+(const Goal& other) {
    Goal temp;
    temp.targetCalories = this->targetCalories + other.targetCalories;
    return temp;
}
bool Goal::operator>=(int currentVal) { return currentVal >= targetCalories; }
void Goal::operator++() { targetCalories += 100; }
void Goal::showGoal() { cout << " > DAILY TARGET: " << targetCalories << " kcal" << endl; }
void debugGoal(Goal& g) { cout << "\n[DEBUG] Goal Private Value: " << g.targetCalories << endl; }