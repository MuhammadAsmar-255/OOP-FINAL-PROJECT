#pragma once
#include <iostream>
using namespace std;

class Date 
{
private:
    int day, month, year;
public:
    Date();
    Date(int d, int m, int y);
    void showDate() const;
    friend ostream& operator<<(ostream& os, const Date& dt);
    friend istream& operator>>(istream& is, Date& dt);
};