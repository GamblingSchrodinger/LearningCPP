#include <iostream>
using namespace std;
    int main()
    {
        int units;
        double bill;
        cout << "Electricity Bill Calculator"<<endl;
        cout << "Input No. Of Units Consumed: ";
        cin >> units;
        if (units>200)
            bill = units*3;
        else if (units <= 100)
            bill = units*1;    
        else 
            bill = 100 + (units-100)*2;

        cout << "Electricity Bill = " << bill << "$ \n";
        return 0;

    }