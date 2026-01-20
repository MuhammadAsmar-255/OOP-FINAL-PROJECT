#include "Activity.h"

Activity::Activity(string n, int d)  
{
    name = n;
    duration = d;
}
void Activity::setDetails(string n) 
{
    name = n; 
}
void Activity::setDetails(string n, int d) 
{
    name = n; 
    duration = d; 
}
void Activity::show() 
{
    cout << left << setw(15) << name << " | " << setw(5) << duration << " mins";
}