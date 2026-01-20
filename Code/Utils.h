#pragma once
#include <string>
#include <iostream>
using namespace std;

inline string extractData(string& line) 
{
    int commaPos = -1;
    for (size_t i = 0; i < line.length(); i++) 
    {
        if (line[i] == ',')
        {
            commaPos = i;
            break; 
        }
    }
    if (commaPos == -1) 
    {
        string temp = line;
        line = "";
        return temp;
    }
    string token = line.substr(0, commaPos);
    line = line.substr(commaPos + 1);
    return token;
}

inline int toInt(string s) 
{ try 
{
    return stoi(s);
} 
catch (...) 
{
    return 0; 
}
}
inline double toDouble(string s) 
{
    try 
    { 
        return stod(s);
    } 
    catch (...) 
    {
        return 0.0; 
    }
}