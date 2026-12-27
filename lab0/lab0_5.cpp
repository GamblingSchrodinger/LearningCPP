#include <iostream>
using namespace std;
    //"Borrowing 4th Program Code" 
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

        cout << "size of int: "<< sizeof(INT) << endl;
        cout << "size of float: "<< sizeof(FLOAT) << endl;
        cout << "size of double: "<< sizeof(DOUBLE)<< endl;
        cout << "size of char: "<< sizeof(CHAR)<< endl;
        cout << "size of bool: "<< sizeof(BOOL)<< endl;
        return 0;
    }