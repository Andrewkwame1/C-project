#include  <iostream>

using namespace std;

int main()
{
    //IF/ELSE STATEMENT
   /*int num =0;
   cout << "enter any number" << endl;
   cin>> num;
   if (num > 10){
    cout << "the number is greater than 10 ";
   }
   else if (num < 10){
    cout << "the number is less than 10 ";
   }
   else{
    cout << "the number is equal to 10";
   }
   */
   // IF/ELSE STAMENT 2
   /*
   int choice =0;
   cout << "Enter" << endl;
   cout << " 1 - for coffee." << endl;
   cout << "2 - for tea " << endl;
   cin>> choice;
    if (choice == 1){
        cout << "Your coffee is on its way. Thank you";
        }
        else if (choice == 2){
        cout << "Your tea is on its way. Thank you";
        }
        else {
            cout << " You have entered a wrong option. ";
        }*/

/*       //FOR STATEMENT
        for( int i=1; i<=10; i++ ){
            cout << "FUCK YOU!!!" << endl;
        }*/

        /*int sum =0;
        for (int i=1; i<=10; i++){
            sum +=i; // same as sum =sum = i
        }
        cout << "sum of 1 to 10 =" << sum << endl;
*/
        // FOR STATEMENT IF USER IS REQUESTED TO ENTER VALUE
        int sum = 0, val;
        cout << "Enter the number till which the sum has to be calculated";
        cin>> val;
        for (int i=1; i<=val; i++){
            sum +=i; // same as sum =sum = i
            }
            cout << "sum of 1 to " << val << "=" <<sum << endl;


    return 0;
}



