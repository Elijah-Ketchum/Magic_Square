/****************************************
* Elijah Ketchum
* Due November 18
* Large Program 10-12 - Magic Square
* File Name: main.cpp
* Description: This file calls functions.
****************************************/

#include "header.h"

/****************************************
* Declares array and calls functions
****************************************/
int main() {
	
	int isMagic;			// Used to see if square is magic
	int magicNumber[3][3];	// Magic square array

	// Function calls
	squareInput(magicNumber);
	isMagic = checkIfMagic(magicNumber);
	displayResult(isMagic, magicNumber);

	return 0;
}