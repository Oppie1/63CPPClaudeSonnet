#include <iostream>
using namespace std;


//Think of exceptions as a fire alarm for your program. When something goes wrong (like dividing by sero), instead
//of crashing, your program can catch the error and handle it gracefully.

//Three keywords:
//TRY - let me try to do this risky operation
//Throw - Uh oh! Something went wrong, sound the alarm!
//Catch - I heard the alarm, let me handle this program

//Why is this useful
//-Prevents your program from crashing unespectedly
//-Lets you give helful error message to users
//-Makes your code more professional and reliable

int main() {

	try {
		//Try Block: Contains code that might fail
		//Think of gthis as the danger zone where errors might happen
		cout << "Example one" << endl;
		int num1;
		cout << "Enter first number " << endl;
		cin >> num1;

		int num2;
		cout << "Enter second number: " << endl;
		cin >> num2;
		//Check for division by zero Before attempting the operation
		if (num2 == 0) {
			//Throw: Sound the alarm! We detect a problem
			//This immediately jumps to the catch block below
			//We're throwing the integer 0 as our "alarm signal"
			throw 0;
		}
		//If we reach this line, num2 is not zero, so division is safe
		cout << "Result: " << num1 / num2 << endl;

	}
	catch (...) {
		// CATCH-ALL BLOCK: The three dots (...) mean "catch EVERYTHING"
		// This is like a safety net that catches any type of exception
		// Useful when you just want to prevent crashes, no matter what fails
		
		cout << "ERROR: Cannot divide by zero!" << endl;
		cout << "Please run the program again and enter a valid number." << endl;
		cout << endl;
	}
	
	//Notice: The program continues running here instead of crashing!

	cout << "Example 2: Specific Exception Handler " << endl;

	try {
		int num3;
		cout << "Enter third number: " << endl;
		cin >> num3;

		int num4;
		cout << "Enter fourth number: " << endl;
		cin >> num4;

		if (num4 == 0) {
//This time we throw an integer, and our catch block will receive it
			//The value 0 will be passed to the catch block
			throw 0;
		}

		cout << "Result: " << num3 / num4 << endl;
	}
	catch (int x) {
//Specific catch block: Only catches exceptions of type int
		//The thrown value (0) is stored in variable 'x'
		//This allows us to use the thrown value in our error message
		cout << "Error: Cannot divide by " << x << "." << endl;

		//Pro Tip: You can have mutlitple catch blocks for different error types
		//Example:
		//catch (int e) {handle integer exceptions}
		//catch(double e){handle decimal exceptions}
		//catch (string e) {handle string exceptions}
		//catch(...) {catch anything else)
	}

}