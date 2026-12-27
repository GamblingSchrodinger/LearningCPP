#include <iostream>
using namespace std;
    int main()
    {
        int num1;
        cout << "input number : ";
        cin >> num1;
        if (num1 == 0)
            cout << "Number = 0 \n";
        if (num1 > 0)
            cout << "Number > 0 (Positive) \n";
        if (num1 < 0) 
            cout << "Number < 0 (Negative) \n";
        if (num1 % 2 == 0)
            cout << "Number is even \n";
            else
            cout << "Number is odd \n";
        if (num1 % 3 == 0)
            cout << "Number is divisible by 3 \n";
        if (num1 % 5 == 0)
            cout << "Number is divisible by 5 \n";


        return 0;

    }