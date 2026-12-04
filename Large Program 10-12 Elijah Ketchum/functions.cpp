/****************************************
* Elijah Ketchum
* Due November 18
* Large Program 10-12 - Magic Square
* File Name: functions.cpp
* Description: This file contains the functions used.
****************************************/

#include "header.h"

/****************************************
* Inputs integers into array.
****************************************/
void squareInput(int numberArray[3][3]) {

	int inputNum;	// Used to input integer into array
	string fail;	// Used in case of cin.fail

	// Inputs numbers in array and doesn't accept non-integers
	for (int j = 0; j < 3; j++) {
		for (int i = 0; i < 3; i++) {

			cin >> inputNum;

			while (cin.fail() == true) {

				cin >> fail;
				cin >> inputNum;
			}

			numberArray[i][j] = inputNum;
		}
	}
}


/****************************************
* Makes sure everything adds up to 15
* and no numbers repeat.
****************************************/
int checkIfMagic(int numberArray[3][3]) {

	int numberOfFives = 0; // Used to make sure 5 doesn't appear more than once

	// Makes sure numbers don't repeat and all nums are 1-5
	for (int i = 0; i < 3; i++) {

		for (int j = 0; j < 3; j++) {

			if (numberArray[i][j] < 0 || numberArray[i][j] > 9) {
				return 0;
			}
			else if (numberArray[i][j] == 5) {

				numberOfFives++;

				if (numberOfFives == 2) {

					return 0;
				}
			}
		}
	}
	
	// Checks if diagonal numbers add to 15
	if (numberArray[0][0] + numberArray[1][1] + numberArray[2][2] != 15) {

		return 0;
	}
	else if (numberArray[0][2] + numberArray[1][1] + numberArray[2][0] != 15) {

		return 0;
	}

	else {

		// Checks if each column adds to 15
		for (int i = 0; i < 3; i++) {
			if (numberArray[i][0] + numberArray[i][1] + numberArray[i][2] != 15) {

				return 0;
			}

			// Checks if each row adds to 15
			else if (numberArray[0][i] + numberArray[1][i] + numberArray[2][i] != 15) {

				return 0;
			}
		}

		return 1;
	}
}

/****************************************
* Outputs whether or not the square is
* "magic," then outputs the array.
****************************************/
int displayResult(int result, int numberArray[3][3]) {

	// Outputs whether or not the square is a "magic square"
	if (result == 1) {

		cout << "The array is a magic square." << endl;
	}
	else {

		cout << "The array is not a magic square." << endl;
	}

	// Displays the array
	for (int j = 0; j < 3; j++) {

		for (int i = 0; i < 3; i++) {

			cout << setw(4) << numberArray[i][j];
		}

		cout << endl;
	}

	return 0;
}