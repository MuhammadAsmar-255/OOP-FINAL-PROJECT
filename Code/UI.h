#pragma once
#include <string>
using namespace std;

class UI 
{
public:
    static void printLine(int width = 50, char c = '-');
    static void printHeader(string title);
    static void printLogo();
    static void printBoxedMenu();
    static string inputPassword();
};