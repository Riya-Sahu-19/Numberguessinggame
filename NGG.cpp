#include <cstdlib>
#include <ctime>
#include <iostream>
#include <limits>

using namespace std;

int main() {
    // 1. Seed random generator once using current time
    srand(static_cast<unsigned int>(time(0)));

    const int MIN_NUM = 1;
    const int MAX_NUM = 100;
    const int MAX_SCORE = 100;
    const int PENALTY_PER_ATTEMPT = 10;

    char playAgain = 'y';

    cout << "========================================\n";
    cout << "      Welcome to Number Guessing Game   \n";
    cout << "========================================\n";

    // 4. Replay option loop
    while (playAgain == 'y' || playAgain == 'Y') {
        // 2. Generate target number in range [1, 100]
        int target = (rand() % (MAX_NUM - MIN_NUM + 1)) + MIN_NUM;
        int guess = 0;
        int attempts = 0;

        cout << "\nI have picked a number between " << MIN_NUM << " and " << MAX_NUM << ".\n";
        cout << "Try to guess it!\n\n";

        while (true) {
            cout << "Enter your guess: ";
            if (!(cin >> guess)) {
                // Handle non-integer input safely so cin doesn't get stuck
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cout << "Invalid input! Please enter a valid integer.\n";
                continue;
            }

            // 3. Track attempt count
            attempts++;

            if (guess > target) {
                cout << "Too High! Try again.\n";
            } else if (guess < target) {
                cout << "Too Low! Try again.\n";
            } else {
                // Calculate score (minimum score is 10 on a win)
                int score = MAX_SCORE - ((attempts - 1) * PENALTY_PER_ATTEMPT);
                if (score < 10) {
                    score = 10;
                }

                cout << "\nCorrect! You guessed the number in " << attempts
                     << (attempts == 1 ? " attempt." : " attempts.") << "\n";
                cout << "Final Score: " << score << " / " << MAX_SCORE << "\n";
                break;
            }
        }

        cout << "\nDo you want to play again? (y/n): ";
        cin >> playAgain;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    cout << "\nThanks for playing! Wish you Good Luck.\n";
    return 0;
}