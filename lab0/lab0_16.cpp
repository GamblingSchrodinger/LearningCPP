#include <iostream>
using namespace std;
    int main()
    {
        double cpuusage,memusage;
        cout << "Input CPU Usage in %";
        cin >> cpuusage;
        cout << "Input Memory Usage in %";
        cin >> memusage;
        if ((cpuusage < 70) && (memusage < 70))
            cout << "System Healthy \n";
        else if ((cpuusage < 90) || (memusage < 90))
            cout << "Warning \n";
        else 
            cout << "Critical \n";
    return 0;
    }
