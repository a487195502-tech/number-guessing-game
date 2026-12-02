#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    // Seed random number generator with current time
    srand(static_cast<unsigned int>(time(0)));

    int secretNumber = rand() % 100 + 1; // Random number between 1 and 100
    int guess = 0;
    int attempts = 0;

    cout << "========================================\n";
    cout << "   Welcome to the Number Guessing Game!  \n";
    cout << "========================================\n";
    cout << "I have picked a number between 1 and 100.\n";
    cout << "Can you guess it?\n\n";

    while (guess != secretNumber) {
        cout << "Enter your guess: ";
        if (!(cin >> guess)) {
    if (cin.eof()) {
        cout << "\nInput ended! Game stopped.\n";
        break; // Loop ko yahin rok dega, SIGCONT error nahi aayega
    }
    cin.clear();
    cin.ignore(10000, '\n');
    cout << "Invalid input! Please enter a valid number.\n";
    continue;
}

        attempts++;

        if (guess < secretNumber) {
            cout << "Too low! Try a higher number.\n\n";
        } else if (guess > secretNumber) {
            cout << "Too high! Try a lower number.\n\n";
        } else {
            cout << "\nCongratulations! You guessed the right number (" << secretNumber << ")!\n";
            cout << "Total attempts taken: " << attempts << "\n";
        }
    }

    return 0;
}
