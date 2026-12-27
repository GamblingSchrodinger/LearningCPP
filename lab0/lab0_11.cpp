#include <iostream>
using namespace std;
    int main()
    {
        int num1,num2;
        cout << "input number 1: ";
        cin >> num1;
        cout << "input number 2: ";
        cin >> num2;
        if (num1 == num2)
            cout << "Number 1 = Number 2 \n";
        if (num1 > num2)
            cout << "Number 1 > Number 2 \n";
        if (num1 < num2) 
            cout << "Number 1 < Number 2 \n";
        return 0;

    }