#include <iostream>
using namespace std;
#include <ctime>

int main()
{
    srand(time(0));

    int number = (rand() % 100) + 1;
    int guess;
    int tries = 1;
    cout << "number guessing game\n\n";
    do
    {
        cout << "guess the number between (1-100) : ";
        while (!(cin >> guess))
        {
            cout << "Invalid input. Please enter a number: ";
            cin.clear();
            cin.ignore(10000, '\n');
        }
        if (guess < number)
        {
            cout << "too low\n";
            tries++;
        }
        else if (guess > number)
        {
            cout << "too high\n";
            tries++;
        }

    } while (guess != number);
    cout << "you won\n";
    cout << "the number was " << number << endl;
    cout << "you took " << tries << " tries\n";

    return 0;
}
