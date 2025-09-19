// Program File Name Chapter 2 Excercise 20.cpp : 
// Programmer: Isaac Torres
// Date: 9/19/2025
// Requirements:
//	Calculate the amount of paint needed to paint a wooden fence that is 6 feet high and 100 feet long with two coats of paint.

#include <iostream>

int main()
{
	// Declare variables with int data type in order to round the result to the nearest whole number

	int squareFeet = 6 * 100 * 2; // wooden fence area in square feet, calculated for both sides
	float gallonsOfPaint = squareFeet / 340;
	
	// Add one to float value, then convert it to int to round up to nearest whole number
	int roundedGallons = (int)gallonsOfPaint++; // add one to float value, then convert it to int to round up to nearest whole number

	// Output the result to the console
	std::cout << "You will need " << gallonsOfPaint << " gallons of paint to cover a wooden fence with two coats of paint" << std::endl;

	
}
