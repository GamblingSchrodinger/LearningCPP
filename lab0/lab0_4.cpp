#include <iostream>
using namespace std;
    int main()
    {
        int INT; 
        float FLOAT;
        double DOUBLE;
        char CHAR;
        bool BOOL;
        cout << "Enter the int type data to be declared: ";
        cin >> INT;
        cout << "Declared as " << INT ;
        cout << "Enter the float type data to be declared: ";
        cin >> FLOAT;
        cout << "Declared as " << FLOAT ;
        cout << "Enter the double type data to be declared: ";
        cin >> DOUBLE;
        cout << "Declared as " << DOUBLE ;
        cout << "Enter the char type data to be declared: ";
        cin >> CHAR;
        cout << "Declared as " << CHAR ;
        cout << "Enter the BOOL type data to be declared: ";
        cin >> BOOL;
        cout << "Declared as " << BOOL ;
        cout << "Final Initialized Variables: " << INT << FLOAT << DOUBLE << CHAR << BOOL << endl;
        return 0;
    }