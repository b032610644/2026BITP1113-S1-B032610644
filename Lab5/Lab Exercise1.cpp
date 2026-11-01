#include <iostream>
using namespace std;

int main() {
    int number1, number2, userAnswer, actualAnswer; // Declare variables
    char choice; // Declare variable

    do { // <--- Added repetition start

        // Create a random question
        srand(time(0)); // Initialize a random number generator
        // Assign random number within range 1 to 10 to the variables
        number1 = rand() % 10 + 1;
        number2 = rand() % 10 + 1;

        // Declare variable to count number of attempts.
        int count = 0;
        // Display question and read the answer from user
        cout << "What is the answer of ";
        cout << number1 << " X " << number2 << "? : ";
        cin >> userAnswer;

        // Compare answers
        actualAnswer = number1 * number2;
        if (userAnswer == actualAnswer)
            cout << "Congratulation\n"; // Added \n to match output formatting
        else {
            cout << "That's not the answer.\n";
            count++;
        }
        if (count == 2)
            cout << "The correct answer is " << actualAnswer << "\n"; // Added \n

        // Ask user to continue answering question
        cout << "\nDo you want to continue? (Y|N) : ";
        cin >> choice;
        cout << endl;

    } while (choice == 'Y' || choice == 'y'); // <--- Added repetition end & logical operator

    return 0;
}
