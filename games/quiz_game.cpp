#include <iostream>
using namespace std;
int main()
{
    std::string question[] = {"1 Which planet in our solar system has the most moons?",
                              "2 Who wrote the famous play 'Romeo and Juliet'?",
                              "3 What is the capital of France?",
                              "4 Which element has the highest melting point?"};

    std::string options[][4] = {{"A Earth", "B Mars", "C Saturn", "D Jupiter"},
                                {"A Charles Dickens", "B William Shakespeare ", "C Jane Austen", "D Mark Twain"},
                                {"A Toronto ", "B Vancouver", "C Ottawa", "D Montreal"},
                                {"A Gold", "B Tungsten", "C Iron", "D Platinum"}};
    char answer[] = {'C', 'B', 'C', 'B'};
    int score;
    int size = sizeof(question) / sizeof(question[0]);
    char guess;
    for (int i = 0; i < size; i++)
    {
        cout << "***************************\n";
        cout << question[i] << "\n";
        cout << "***************************\n";
        for (int j = 0; j < (sizeof(options[i]) / sizeof(options[i][0])); j++)
        {
            cout << options[i][j] << "\n";
        }
        cout << "***************************\n";
        do
        {
            cout << "Enter your answer : ";
            cin >> guess;
            guess = toupper(guess);
            if (guess != 'A' && guess != 'B' && guess != 'C' && guess != 'D')
            {
                cout << "INVALID INPUT\n";
            }
            else
            {
                break;
            }

        } while (true);
        guess == (answer[i]) ? score++, cout << "Correct\n" : cout << "Wrong\nAnswer is : " << answer[i] << "\n";
    }
    cout << "Your score is : " << (score / (double)size) * 100 << "%";

    return 0;
}
