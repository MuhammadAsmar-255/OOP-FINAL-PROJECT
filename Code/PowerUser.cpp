#include "PowerUser.h"
#include <iostream>
using namespace std;

PowerUser::PowerUser(string n, int i, double w) : Person(n, i), User(n, i, w), Admin(n, i) 
{

}
void PowerUser::displayRole() 
{
    User::displayRole();
    cout << "| ROLE   : Power User (Admin)    |" << endl;
    cout << "+--------------------------------+" << endl;
}