#include <iostream>
using namespace std;
int getDigit(const int number);
int sumOddDigit(const string cardnumber);
int sumEvenDigit(const string cardnumber);
int main() {
    string cardnumber;
    int result=0;
    cout<<"Enter card number to check validity : ";
    cin>>cardnumber;
    result = sumOddDigit(cardnumber) + sumEvenDigit(cardnumber);
    if (result % 10 == 0) {
        cout<< cardnumber<<" is valid";
    } else {
        cout<< cardnumber<<" is not valid";
    }

    return 0;
}
int sumEvenDigit(const string cardnumber) {
    int sum=0;
    for (int i= cardnumber.length()-2; i>=0; i-=2) {
        sum+=getDigit((cardnumber[i]-'0')*2);
        return sum;
    }
}
int sumOddDigit(const string cardnumber) {
    int sum=0;
    for (int i= cardnumber.length()-1; i>=0; i-=2) {
        sum+=(cardnumber[i]-'0');
        return sum;
    }
}
int getDigit(const int number) {
    return number %10 + (number/10 %10);
}