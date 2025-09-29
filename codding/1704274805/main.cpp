#include <iostream>

using namespace std;

int main()
{
     int mark ;
         char grade ;

         cout << " Enter your mark " << endl;
         cin >> mark ;


            if   ( mark >= 70 ) {
            grade = 'A';
            cout << " The grade is " << grade << endl;
          }


            else if   ( mark >= 60) {
            grade = 'B';
            cout << " The grade is " << grade << endl;
          }


            else if   ( mark >= 50) {
            grade = 'C';
            cout << " The grade is " << grade << endl;
          }


            else if   ( mark >= 40) {
            grade = 'D';
            cout << " The grade is " << grade << endl;
          }


             else if   ( mark >= 0) {
            grade = 'F';
            cout << " The grade is " << grade << endl;
          }

return 0;

             }

