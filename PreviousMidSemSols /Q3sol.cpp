#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int cur = 1;          
    int line = 1;        
    int printed = 0;

    while (printed < n) {
        int last = line * line;   
        for (; cur <= last && printed < n; cur += 2) {
            cout << cur << " ";
            printed++;
        }
        cur = last + 1;          
        line++;
    }
    cout << endl;
    return 0;
}   