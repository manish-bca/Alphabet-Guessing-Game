#include <iostream>
#include <cstdlib>
#include <ctime>
#include <cctype> // for tolower()

using namespace std;

int main()
{
    srand(time(0)); // Random seed
    int lives = 3;  // Total lives

    cout << "==== Welcome to Alphabet Guessing Game ====\n";
    cout << "Rule: You have to guess the next alphabet.\n";
    cout << "Example: If the letter 'C' is given, the answer will be 'D'.\n";
    cout << "Both uppercase and lowercase inputs are valid.\n";
    cout << "You have 3 lives.\n\n";

    while (lives > 0)
    {
        char current = 'A' + (rand() % 25);
        char correctNext = current + 1;

        cout << "Current Alphabet: " << current << endl;
        cout << "Guess the next alphabet: ";
        char guess;
        cin >> guess;
        guess = tolower(guess);
        char correctLower = tolower(correctNext);

        if (guess == correctLower)
        {
            cout << "Congratulations! Correct answer.\n\n";
        }
        else
        {
            lives--;
            cout << "Wrong Answer! ";
            if (lives > 0)
            {
                cout << "Try again. (Lives remaining: " << lives << ")\n\n";
            }
            else
            {
                cout << "Game Over! \n";
            }
        }
    }

    cout << "\n==== Thank you for playing! ====\n";
    return 0;
}
