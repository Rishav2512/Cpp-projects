#include <iostream>
using namespace std;

int main()
{
    int rows;
    int columns;
    string symbol;
    char ch;
    do
    {
        cout << "enter no. of rows : ";
        cin >> rows;
        cout << "enter no. of columns : ";
        cin >> columns;
        cout << " enter symbol to use : ";
        getline(cin >> ws, symbol);
        for (int i = 1; i <= rows; i++)
        {
            for (int j = 1; j <= columns; j++)
            {
                cout << symbol;
            }
            cout << '\n';
        }
        cout << "y to restart the program any other key to quit : ";
        cin >> ch;
    } while (ch == 'y' || ch == 'Y');
    cout << "bye";
    return 0;
}
