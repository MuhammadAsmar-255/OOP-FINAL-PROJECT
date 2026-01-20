#include "User.h"
#include <iostream>
#include <iomanip>
using namespace std;

User::User() : Person(), weight(0) 
{
    weight = 0;
}
User::User(string n, int i, double w) : Person(n, i)
{
    weight = w;
}
double User::getWeight() const
{
    return weight; 
}

void User::displayRole() 
{
    cout << "+--------------------------------+" << endl;
    cout << "|       USER PROFILE CARD        |" << endl;
    cout << "+--------------------------------+" << endl;
    cout << "| NAME   : " << left << setw(21) << name << " |" << endl;
    cout << "| ID     : " << left << setw(21) << id << " |" << endl;
    cout << "| WEIGHT : " << weight << " kg                  |" << endl;
    cout << "+--------------------------------+" << endl;
}