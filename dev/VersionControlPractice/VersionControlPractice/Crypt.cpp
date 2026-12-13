#include "Crypt.h"
#include <iostream>

void Crypt::DisplayMessage() // Declaration for .h file
{
	std::cout << "The crypt keeper has awakened!\n";
	std::cout << "WARNING: Unauthorized souls detected!\n"; 
}

void Crypt::DisplayMenu()
{ 
	std::cout << "\nChoose Your Fate!\n";
	std::cout << "\n1. Enter The Crypt";
	std::cout << "\n2. Flee";

}