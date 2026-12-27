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
            cout << "Number 1 > 0 (Positive) \n";
        if (num1 < 0) 
            cout << "Number 1 < 0 (Negative) \n";
        return 0;

    }