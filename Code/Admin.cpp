#include "Admin.h"
#include <iostream>
#include <fstream>
using namespace std;

Admin::Admin() : Person() 
{

}
Admin::Admin(string n, int i) : Person(n, i) 
{

}
void Admin::displayRole() 
{
    cout << "Admin: " << name << endl; 
}
void Admin::wipeHistory() 
{
    ofstream file("fitness_data.txt", ios::trunc);
    file.close();
    cout << "\n[!] SYSTEM ALERT: All History Wiped Successfully." << endl;
}