
 /*Write a program to check whether the given number is even or odd using a bitwise
operator. */

#include<iostream>
using namespace std;
int main()
{
    int num;
    cout<<"Enter the number "<<endl;
    cin>>num;

    // type 1 using bitwise operator
  /*  if(num&1)
        {
            cout<<"Number is odd"<<endl;;
        }
    else
        {
         cout<<"Number is even"<<endl;
        }

        */


        // type 2 using % operator

        if(num%2 == 0)
        {
            cout<<"Number is Even"<<endl;
        }
        else
        {
            cout<<"Number is odd"<<endl;
        }

return 0;
}
