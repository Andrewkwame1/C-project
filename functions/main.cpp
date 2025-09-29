#include <iostream>

using namespace std;


void myFunction () {
int a, b, c;
    cout << "Enter the first number "<< endl;
    cin>>a;
    cout << "Enter the second number number "<< endl;
    cin>> b;
    c=a+b;
    cout<<"the value of c "<< c << endl;


}
int addition(int x, int y){
int z= x+y;

return z;
}


int main()
{
   cout<<   addition(6,7) << endl;
   cout << addition (15,14) << endl;

   // myFunction();
   /* int a, b, c;
    cout << "Enter the first number "<< endl;
    cin>>a;
cout << "Enter the second number number "<< endl;
    cin>> b;
    c=a=b;
    cout<<"the value of c "<< c << endl;
*/


    return 0;
}
-
