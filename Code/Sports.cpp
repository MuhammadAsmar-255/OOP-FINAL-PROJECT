#include "Sports.h"
#include "Utils.h"

Sports::Sports(string t, int d) : Activity(t, d) 
{

}
double Sports::calculateCalories()
{
	return duration * 7.5;
}
string Sports::serialize() 
{
	return "4," + name + "," + to_string(duration) + ",0"; 
}