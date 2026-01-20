#include "UI.h"
#include <iostream>
#include <iomanip>
#include <conio.h> 

void UI::printLine(int width, char c) 
{ 
    cout << string(width, c) << endl; 
}

void UI::printHeader(string title) 
{
    cout << "\n"; 
    printLine(50, '=');
    cout << string((50 - title.length()) / 2, ' ') << title << endl;
    printLine(50, '=');
}

void UI::printLogo() 
{
    cout << "\n";
    cout << " *****  *****  *****  *   *  *****  *****  ***** \n";
    cout << " *        *      *    **  *  *      *      *      \n";
    cout << " ****   *****    *    * * *  ****   *****  *****  \n";
    cout << " *        *      *    *  **  *          *      *  \n";
    cout << " *      *****    *    *   *  *****  *****  *****  \n";
    cout << "       TRACKER SYSTEM 2026          \n";
    cout << "\n";
}

void UI::printBoxedMenu() 
{
    cout << "\n";
    printLine(40, '+');
    cout << "| " << left << setw(36) << "MAIN MENU DASHBOARD" << " |\n";
    printLine(40, '+');
    cout << "| 1. Add New Activity                |\n";
    cout << "| 2. View Activity History           |\n";
    cout << "| 3. Add Food to Diet                |\n";
    cout << "| 4. View Diet Plan                  |\n";
    cout << "| 5. View User Profile               |\n";
    cout << "| 6. Admin: Wipe All History         |\n";
    cout << "| 0. Exit                            |\n";
    printLine(40, '+'); 
    cout << " Select Option: ";
}

string UI::inputPassword() 
{
    string password = "";
    char ch;
    cout << " >> ENTER PASSWORD: ";
    while (true)
    {
        ch = _getch();
        if (ch == 13) 
        {
            cout << endl;
            break;
        }
        else if (ch == 8) 
        {
            if (!password.empty()) 
            {
                password.pop_back();
                cout << "\b \b";
            }
        }
        else 
        {
            password += ch;
            cout << "*"; 
        }
    }
    return password;
}