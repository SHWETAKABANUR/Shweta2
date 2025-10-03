#include <iostream>
#include <cstdlib>  // for rand() and srand()
#include <ctime>    // for time()

using namespace std;

int main() {
    srand((unsigned int)time(0)); // Seed random number generator
    int userChoice, computerChoice;
    char playAgain;

    cout << "=== Welcome to Rock, Paper, Scissors Game ===" << endl;

    do {
        cout << "\nEnter your choice:\n";
        cout << "1. Rock\n2. Paper\n3. Scissors\n";
        cout << "Your choice: ";
        cin >> userChoice;

        // Generate random computer choice between 1 and 3
        computerChoice = (rand() % 3) + 1;

        // Show user's choice
        cout << "You chose: ";
        if (userChoice == 1) cout << "Rock";
        else if (userChoice == 2) cout << "Paper";
        else if (userChoice == 3) cout << "Scissors";
        else {
            cout << "Invalid choice!";
            return 0;
        }

        // Show computer's choice
        cout << "\nComputer chose: ";
        if (computerChoice == 1) cout << "Rock";
        else if (computerChoice == 2) cout << "Paper";
        else cout << "Scissors";

        cout << endl;

        // Decide winner
        if (userChoice == computerChoice) {
            cout << "It's a draw!" << endl;
        } 
        else if ((userChoice == 1 && computerChoice == 3) || 
                 (userChoice == 2 && computerChoice == 1) || 
                 (userChoice == 3 && computerChoice == 2)) {
            cout << "You win!" << endl;
        } 
        else {
            cout << "Computer wins!" << endl;
        }

        // Ask if player wants to play again
        cout << "\nDo you want to play again? (y/n): ";
        cin >> playAgain;

    } while (playAgain == 'y' || playAgain == 'Y');

    cout << "\nThanks for playing! Goodbye :)" << endl;
    return 0;
}