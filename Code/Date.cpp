#include "Date.h"

Date::Date() : day(1), month(1), year(2026)
{

}
Date::Date(int d, int m, int y) : day(d), month(m), year(y) 
{

}
void Date::showDate() const 
{
    cout << day << "/" << month << "/" << year; 
}

ostream& operator<<(ostream& os, const Date& dt) 
{
    os << dt.day << "/" << dt.month << "/" << dt.year;
    return os;
}
istream& operator>>(istream& is, Date& dt) 
{
    cout << " (Day Month Year): ";
    is >> dt.day >> dt.month >> dt.year;
    return is;
}