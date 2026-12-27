#include <iostream>
using namespace std;
        char grade(double sub)
    {
        if (sub >= 90 ) return 'S';
        else if (sub >= 80) return 'A';
        else if (sub >= 70) return 'B';
        else if (sub >= 60) return 'C';
        else if (sub >= 50) return 'D';
        else if (sub >= 40) return 'E';
        else return 'F';
     }
    
    int main()  
    {
        double sub1,sub2,sub3;

        cout << "Input subject 1 marks: \n";
        cin >> sub1;
        cout << "Input subject 2 marks: \n";
        cin >> sub2;
        cout << "Input subject 3 marks: \n";
        cin >> sub3;
        cout << "Calculated Total: " << (sub1+sub2+sub3) <<endl;
        cout << "Calculated Average: " << (sub1+sub2+sub3)/3 <<endl;
        if ((sub1 >= 40 ) && (sub2 >= 40) && (sub3 >= 40))
            cout << "Congratulations, You Have Passed In All The Subjects" << endl;
            else 
           {
             if (sub1 < 40)
            cout << "You Have Failed in Subject 1 \n";
            if (sub2 < 40)
            cout << "You Have Failed in Subject 2 \n";
            if (sub3 < 40)
            cout << "You Have Failed in Subject 3 \n";
        }
        cout << "Subject 1 Grade : " << grade(sub1) <<endl;
        cout << "Subject 2 Grade : " << grade(sub2) <<endl;
        cout << "Subject 3 Grade : " << grade(sub3) <<endl;
            return 0;
    }