#include "Database.h"
#include "Utils.h"
#include "Cardio.h"
#include "Strength.h"
#include "Yoga.h"
#include "Sports.h"
#include <fstream>
#include <iostream>

void Database::save(PowerUser* u, Activity* acts[], int count, DietPlan& diet) {
    ofstream file("fitness_data.txt");
    if (file.is_open()) {
        // Direct access to User fields because Database is a friend
        file << u->name << "," << u->id << "," << u->weight << endl;
        for (int i = 0; i < count; i++) file << acts[i]->serialize() << endl;
        for (int i = 0; i < diet.count; i++) {
            // Direct access to DietPlan and FoodItem
            file << "5," << diet.meals[i]->name << "," << diet.meals[i]->cal << ",0" << endl;
        }
        file.close();
    }
}

void Database::load(PowerUser* u, Activity* acts[], int& count, DietPlan& diet) {
    ifstream file("fitness_data.txt");
    if (!file.is_open()) return;
    string line;
    if (getline(file, line)) {
        string n = extractData(line);
        string i = extractData(line);
        // Direct access to User fields because Database is a friend
        if (n != u->getName() || toInt(i) != u->getId()) {
            cout << "[System] New User or mismatch. Starting fresh." << endl;
            file.close(); return;
        }
    }
    while (getline(file, line) && count < 100) {
        string type = extractData(line);
        string p1 = extractData(line);
        string p2 = extractData(line);
        string p3 = extractData(line);
        if (type == "1") acts[count++] = new Cardio(p1, toInt(p2), toDouble(p3));
        else if (type == "2") acts[count++] = new Strength(p1, toInt(p2), toInt(p3));
        else if (type == "3") acts[count++] = new Yoga(toInt(p2));
        else if (type == "4") acts[count++] = new Sports(p1, toInt(p2));
        else if (type == "5") diet.loadFood(p1, toInt(p2));
    }
    file.close();
}
