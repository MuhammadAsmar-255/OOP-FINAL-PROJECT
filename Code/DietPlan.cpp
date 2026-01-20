#include "DietPlan.h"
#include "UI.h"
#include <iostream>
#include <iomanip>
using namespace std;

DietPlan::DietPlan()  
{
    count = 0;
}
DietPlan::~DietPlan() 
{ 
    for (int i = 0; i < count; i++) 
        delete meals[i]; 
}
DietPlan::DietPlan(const DietPlan& other) 
{
    count = other.count;
    for (int i = 0; i < count; i++) 
    {
        // Direct access because FoodItem variables are public
        meals[i] = new FoodItem(other.meals[i]->name, other.meals[i]->cal);
    }
}
void DietPlan::addFood() 
{
    if (count >= 10) 
    { 
        cout << ">> Diet Plan Full!" << endl;
        return; 
    }
    string n; 
    int c;
    cout << " Enter Food Name : "; 
    cin >> n;
    cout << " Enter Calories  : ";
    cin >> c;
    meals[count++] = new FoodItem(n, c);
    cout << " >> Food Added Successfully." << endl;
}
void DietPlan::loadFood(string n, int c) 
{
    if (count >= 10) return;
    meals[count++] = new FoodItem(n, c);
}
void DietPlan::show()
{
    UI::printHeader("DIET PLAN SUMMARY");
    if (count == 0)
    { 
        cout << " [Empty] No food items added yet." << endl;
        return; 
    }
    cout << left << setw(5) << "NO." << setw(20) << "FOOD NAME" << "CALORIES" << endl;
    UI::printLine(40, '-');
    int total = 0;
    for (int i = 0; i < count; i++) 
    {
        cout << left << setw(5) << (i + 1) << setw(20) << meals[i]->name << meals[i]->cal << " kcal" << endl;
        total += meals[i]->cal;
    }
    UI::printLine(40, '-');
    cout << " TOTAL INTAKE: " << total << " kcal" << endl;
}