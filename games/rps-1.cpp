#include <iostream>
#include <ctime>
using namespace std;

char getuc();
char getcc();
void winner(char uc, char cc);

int main()
{
    srand(static_cast<unsigned int>(time(0)));
    cout << "Welcome to Rock, Paper, Scissors!\n";

    char playAgain;

    do
    {
        cout << "\nChoose your first option:\n";
        char userChoice1 = getuc();

        cout << "Choose your second option:\n";
        char userChoice2 = getuc();

        char computerChoice1 = getcc();
        char computerChoice2 = getcc();

        cout << "_________________\n";
        cout << "Your choices: " << userChoice1 << " and " << userChoice2 << endl;
        cout << "Computer's choices: " << computerChoice1 << " and " << computerChoice2 << "\n_________________\n";

        char withdrawChoice;
        cout << "Which choice do you want to withdraw? (Enter " << userChoice1 << " or " << userChoice2 << "): ";
        cin >> withdrawChoice;
        // Accept lowercase input
        if (withdrawChoice >= 'a' && withdrawChoice <= 'z')
            withdrawChoice -= 32;

        while (withdrawChoice != userChoice1 && withdrawChoice != userChoice2)
        {
            cout << "Invalid input. Please enter " << userChoice1 << " or " << userChoice2 << ": ";
            cin >> withdrawChoice;
            if (withdrawChoice >= 'a' && withdrawChoice <= 'z')
                withdrawChoice -= 32;
        }

        char userRemainingChoice = (withdrawChoice == userChoice1) ? userChoice2 : userChoice1;
        char computerWithdrawChoice = (rand() % 2 == 0) ? computerChoice1 : computerChoice2;
        char computerRemainingChoice = (computerWithdrawChoice == computerChoice1) ? computerChoice2 : computerChoice1;

        cout << "You are left with: " << userRemainingChoice << endl;
        cout << "Computer withdrew: " << computerWithdrawChoice << endl;
        cout << "Computer is left with: " << computerRemainingChoice << "\n_________________\n";

        winner(userRemainingChoice, computerRemainingChoice);

        cout << "Do you want to play again? (y/Y to continue): ";
        cin >> playAgain;

    } while (playAgain == 'y' || playAgain == 'Y');

    cout << "Thanks for playing!\n";
    return 0;
}

char getuc()
{
    char ch;
    do
    {
        cout << "Rock, Paper, or Scissors?\n_________________\n";
        cout << "R - Rock\nP - Paper\nS - Scissors\n_________________\n";
        cout << "Enter your choice in upper case: ";
        cin >> ch;

        switch (ch)
        {
        case 'R':
            cout << "You chose Rock\n_________________\n";
            break;
        case 'P':
            cout << "You chose Paper\n_________________\n";
            break;
        case 'S':
            cout << "You chose Scissors\n_________________\n";
            break;
        default:
            cout << "Invalid choice. Please enter R, P, or S.\n";
            break;
        }
    } while (ch != 'R' && ch != 'P' && ch != 'S');

    return ch;
}

char getcc()
{
    int rn = rand() % 3;
    switch (rn)
    {
    case 0:
        cout << "The computer picks Rock.\n";
        return 'R';
    case 1:
        cout << "The computer picks Paper.\n";
        return 'P';
    case 2:
        cout << "The computer picks Scissors.\n";
        return 'S';
    default:
        return 'R'; // fallback
    }
}

void winner(char uc, char cc)
{
    cout << "Result: ";
    if (uc == cc)
    {
        cout << "Draw, no one won\n_________________\n";
    }
    else if ((uc == 'R' && cc == 'S') || (uc == 'P' && cc == 'R') || (uc == 'S' && cc == 'P'))
    {
        cout << "!YOU WON!\n_________________\n";
    }
    else
    {
        cout << "You lost\n_________________\n";
    }
}