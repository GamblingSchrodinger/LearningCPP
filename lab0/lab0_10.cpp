//borrowing little bit of last program's code
#include <iostream>
using namespace std;
    int main()
    {
        char character;
        cout << "Input your character number to be converted to integer number: ";
        cin >> character;
        int intvalue,charvalue;
        charvalue = character;
        intvalue = character - '0'; // if 0 gives me 48 in ASCII and 9 gives me 57 then subtract 48 lol ez (instead of subtracting by 48 u can be genius and use '0' also)
        cout << "Its ASCII value is : " << charvalue << endl;
        cout << "Converted back to int type: " << intvalue <<endl;
        return 0;
    }