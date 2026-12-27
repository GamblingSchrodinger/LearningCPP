// F = C*9/5 + 32
#include <iostream>
using namespace std;
    int main()
    {   double C,F;
        cout << "Input Temperature in Celsius: "; 
        cin >> C;
        F = (((C*9)/5) + 32);
        cout << C << "°C is " << F << "°F \n";
        return 0;
    }