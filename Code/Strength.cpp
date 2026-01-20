#include "Strength.h"
#include "Utils.h"

Strength::Strength(string n, int d, int r) : Activity(n, d)
{
	reps = r;
}
double Strength::calculateCalories() 
{
	return (duration * 4) + (reps * 0.5); 
}
string Strength::serialize() 
{
	return "2," + name + "," + to_string(duration) + "," + to_string(reps);
}