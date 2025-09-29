#include <iostream>

using namespace std;

int main()
{
    /* for (int i = 1; 1 <= 10; i++){
        cout << i << endl;
    }


    int i = 1;
    while (i <= 10 ) {
    cout << i << endl;

   // do{
    // cout << i << endl;
       // i++;
     //  }while (i <= 10)

*/


   int F_temp;
   int C_temp;
    for (int i = 1; i <= 15; i++){
  cout << "The converted temperature is "<< C_temp << endl;
  cin>> F_temp;

  C_temp = (F_temp - 32) * 5/9;
  cout << "The Converted temperature is" << C_temp << endl;
   }

    cout << "the temperature processed is" << endl;


    return 0;
}
