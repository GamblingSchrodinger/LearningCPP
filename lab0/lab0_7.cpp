#include <iostream>
using namespace std;
    int main()
    {   
        int LR , BR;
        cout << "input length of rectangle: " <<endl;
        cin >> LR;
        cout << "input breadth of rectangle: " <<endl;
        cin >> BR;
        cout << "Perimeter of rectangle: " << 2*(LR + BR) <<endl;
        cout << "Area of rectangle: " << (LR*BR);
        return 0;

    }