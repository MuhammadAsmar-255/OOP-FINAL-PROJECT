#include <iostream>
#include "UI.h"
#include "FitnessApp.h"
#include "Date.h"
using namespace std;

int main() {
    UI::printLine(50, '*');
    cout << "           SECURE SYSTEM LOGIN           " << endl;
    UI::printLine(50, '*');
    string p = UI::inputPassword();
    if (p != "ASEKZA") {
        cout << "\n [!] Access Denied. Terminating..." << endl;
        return 0;
    }
    const Date today(10, 1, 2026);
    FitnessApp app;
    app.menu();
    cout << "\n Exiting System. Goodbye!" << endl;
    return 0;
}