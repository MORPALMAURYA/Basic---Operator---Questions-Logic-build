// Write a program to take a three digit number from the user and rotate its digits by
// one position towards the right.

#include<iostream>
using namespace std;
int main()
{
    int x;
   int r,t;

     cout<<"Enter the number"<<endl;
     cin>>x;

    // x = 123;
    // r = x%10;
    // t= x/10;
    // x = (r*100) + t;

      x = ((x%10)*100) + (x/10);

     cout<<"right rotate one number "<<x<<endl;


    return 0;
}
