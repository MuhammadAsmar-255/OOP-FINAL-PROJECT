#include "Yoga.h"
#include "Utils.h"

Yoga::Yoga(int d) : Activity("Yoga", d) 
{

}
double Yoga::calculateCalories() 
{
	return duration * 3.0; 
}
string Yoga::serialize() 
{
	return "3,Yoga," + to_string(duration) + ",0";
}