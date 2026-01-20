#include "Cardio.h"
#include "Utils.h"

Cardio::Cardio(string n, int d, double i) : Activity(n, d), intensity(i) {}
double Cardio::calculateCalories() { return duration * 8.0 * intensity; }
string Cardio::serialize() { return "1," + name + "," + to_string(duration) + "," + to_string(intensity); }