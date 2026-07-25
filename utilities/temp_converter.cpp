#include <iostream>
using namespace std;
int main()
{
    double temp;
    char unitf;
    char uniti;
    string ff;
    cout << "C => celcius\n";
    cout << "F=> fahrenheit\n";
    cout << "K => kelvin\n\n";
    cout << "enter unit of temperature you want to covert: ";
    cin >> uniti;
    cout << "enter unit of temperature you want to convert to: ";
    cin >> unitf;
    if (uniti == 'C' || uniti == 'c')
    {
        ff = "celcius";
    }
    else if (uniti == 'F' || uniti == 'f')
    {
        ff = "fahrenheit";
    }
    else if (uniti == 'K' || uniti == 'k')
    {
        ff = "kelvin";
    }
    else
    {
        cout << "INVALID INPUT";
    }
    cout << "enter temperature in " << ff << " : ";
    cin >> temp;
    cout << "\n";
    if (uniti == 'C' || uniti == 'c')
    {
        if (unitf == 'F' || unitf == 'f')
        {
            temp = (temp * 9 / 5) + 32.0;
            cout << "temperature in " << unitf << " is " << temp;
        }
        else if (unitf == 'K' || unitf == 'k')
        {
            temp += 273.15;
            cout << "temperature in " << unitf << " is " << temp;
        }
        else
        {
            cout << "INVALID INPUT";
        }
    }
    else if (uniti == 'F' || uniti == 'f')
    {
        if (unitf == 'C' || unitf == 'c')
        {
            temp = (temp - 32.0) * 5 / 9;
            cout << "temperature in " << unitf << " is " << temp;
        }
        else if (unitf == 'K' || unitf == 'k')
        {
            temp = (temp - 32.0) * 5 / 9 + 273.15;
            cout << "temperature in " << unitf << " is " << temp;
        }
        else
        {
            cout << "INVALID INPUT";
        }
    }
    else if (uniti == 'K' || uniti == 'k')
    {
        if (unitf == 'C' || unitf == 'c')
        {
            temp -= 273.15;
            cout << "temperature in " << unitf << " is " << temp;
        }
        else if (unitf == 'F' || unitf == 'f')
        {
            temp = (temp - 273.15) * 9 / 5 + 32.0;
            cout << "temperature in " << unitf << " is " << temp;
        }
        else
        {
            cout << "INVALID INPUT";
        }
    }
    else
    {
        cout << "INVALID INPUT";
    }
    return 0;
}
