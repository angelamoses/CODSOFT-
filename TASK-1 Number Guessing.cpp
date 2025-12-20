#include <iostream>
using namespace std;

int main() {
    int number = 33; // fixed number for demo
    int guess;

    cout << "Number Guessing Game!" << endl;

    do {
        cout << "Enter your guess (1-100): ";
        cin >> guess;

        if (guess > number)
            cout << "Too High! Try again.\n";
        else if (guess < number)
            cout << "Too Low! Try again.\n";
        else
            cout << "Correct! You guessed the number!\n";

    } while (guess != number);

    return 0;
}
