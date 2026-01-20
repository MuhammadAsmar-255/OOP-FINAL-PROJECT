#include "FitnessApp.h"
#include "Database.h"
#include "UI.h"
#include "Cardio.h"
#include "Strength.h"
#include "Yoga.h"
#include "Sports.h"
#include <iostream>
#include <iomanip>

Date FitnessApp::systemLaunchDate(10, 1, 2026);

FitnessApp::FitnessApp() : actCount(0), dailyGoal(500) {
    UI::printLogo();
    cout << " System Launched: " << systemLaunchDate << endl;
    UI::printLine(50, '=');
    string n; int i; double w;
    cout << " >> ENTER USER NAME : "; getline(cin, n);
    cout << " >> ENTER USER ID    : "; cin >> i;
    cout << " >> ENTER WEIGHT(kg): "; cin >> w; cin.ignore();
    user = new PowerUser(n, i, w);
    Database::load(user, activities, actCount, diet);
}

FitnessApp::~FitnessApp() {
    Database::save(user, activities, actCount, diet);
    delete user;
    for (int k = 0; k < actCount; k++) delete activities[k];
}

void FitnessApp::menu() {
    int choice;
    do {
        UI::printBoxedMenu(); cin >> choice;
        if (choice == 1) {
            int type;
            UI::printHeader("ADD NEW ACTIVITY");
            cout << " [1] Cardio   (Running, Swimming)\n";
            cout << " [2] Strength (Weights, Gym)\n";
            cout << " [3] Yoga     (Stretching)\n";
            cout << " [4] Sports   (Cricket, Football)\n";
            UI::printLine(30, '-'); cout << " Select Type: "; cin >> type;
            if (type == 1) {
                string n; int d; double i;
                cout << " Name: "; cin >> n; cout << " Mins: "; cin >> d; cout << " Int (1-3): "; cin >> i;
                activities[actCount++] = new Cardio(n, d, i);
            }
            else if (type == 2) {
                string n; int d, r;
                cout << " Name: "; cin >> n; cout << " Mins: "; cin >> d; cout << " Reps: "; cin >> r;
                activities[actCount++] = new Strength(n, d, r);
            }
            else if (type == 3) {
                int d; cout << " Mins: "; cin >> d;
                activities[actCount++] = new Yoga(d);
            }
            else if (type == 4) {
                string n; int d; cout << " Sport: "; cin >> n; cout << " Mins: "; cin >> d;
                activities[actCount++] = new Sports(n, d);
            }
            cout << " >> Activity Added Successfully!" << endl;
        }
        else if (choice == 2) {
            double total = 0;
            UI::printHeader("ACTIVITY HISTORY LOG");
            cout << left << setw(4) << "NO" << setw(15) << "ACTIVITY" << setw(10) << "TIME" << "BURNED" << endl;
            UI::printLine(50, '-');
            for (int k = 0; k < actCount; k++) {
                cout << left << setw(4) << (k + 1);
                activities[k]->show();
                double cal = activities[k]->calculateCalories();
                cout << " | " << cal << " kcal" << endl;
                total += cal;
            }
            UI::printLine(50, '=');
            cout << " TOTAL BURNED: " << total << " kcal" << endl;
            UI::printLine(50, '-');
            dailyGoal.showGoal();
            if (dailyGoal >= total) cout << " [STATUS] GOAL ACHIEVED! !!!" << endl;
            else cout << " [STATUS] Goal Not Met. Keep pushing!" << endl;
        }
        else if (choice == 3) {
            UI::printHeader("ADD DIET ITEM");
            diet.addFood();
        }
        else if (choice == 4) { diet.show(); }
        else if (choice == 5) {
            UI::printHeader("CURRENT PROFILE");
            user->displayRole();
        }
        else if (choice == 6) { user->wipeHistory(); actCount = 0; }
        Database::save(user, activities, actCount, diet);
    } while (choice != 0);
}