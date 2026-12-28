#include <iostream>
using namespace std;
    int main()
    {
        int a,b,c,d,e,x,y,z,n;
        cout << "Input a 3 Digit Number \n";
        cin >> n;
        c = (n%10);
        b = ((n/10)%10);
        a = ((n/10)/10);
        x = a + b + c;
        y = x + b + c;
        z = x + y + c;
        while (z < n){
            d = z;
            e = y;
            z = x + y + z;
            y = d;
            x = e;}
        if (z == n){
            cout << n <<" is a Keith Number \n";
        }else{
            cout << n << " is not a Keith Number \n" ;
        }
        return 0;
    }