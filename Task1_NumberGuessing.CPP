#include <iostream>
#include <cstdlib> // For rand() and srand()
#include <ctime>   // For time()

using namespace std;

int main() {
    // 1. Seed the random number generator
    // This ensures a different random number is generated every time you run the game.
    srand(time(0));

    // 2. Generate a random number between 1 and 100
    int secretNumber = rand() % 100 + 1;
    int userGuess = 0;

    cout << "======================================" << endl;
    cout << "   CODSOFT TASK 1: NUMBER GUESSING    " << endl;
    cout << "======================================" << endl;
    cout << "I have chosen a number between 1 and 100." << endl;
    cout << "Can you guess what it is?" << endl;

    // 3. Loop until the user guesses the correct number
    while (userGuess != secretNumber) {
        cout << "Enter your guess: ";
        cin >> userGuess;

        if (userGuess > secretNumber) {
            // Feedback: Too High [cite: 39]
            cout << "Too high! Try again." << endl;
        } 
        else if (userGuess < secretNumber) {
            // Feedback: Too Low [cite: 39]
            cout << "Too low! Try again." << endl;
        } 
        else {
            // Success Message
            cout << "\nCongratulations! You guessed the correct number: " << secretNumber << endl;
        }
    }

    return 0;
}