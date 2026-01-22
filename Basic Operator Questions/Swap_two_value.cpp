// Write a program to swap values of two int variables
// output x =10 , y= 20, -> x = 20 , y = 10;

#include<iostream>
using namespace std;
int main()
{
    int x = 10, y = 20 , t;

    // 1 logic -> swap value

  /*   t = x;
       x = y;
       y = t;

     cout<<"After swapping value of X = "<<x << " And " << y << endl; */

     // 2 logic -> without 3rd variable

    /* x = x ^ y;
       y = x ^ y;
       x = x ^ y;

     cout<<"After swapping value of X = "<<x << " And " << y << endl; */


     // 3 logic - > without 3rd varible

 /*    x = x + y;
       y = x - y;
       x = x - y;


    cout<<"After swapping value of X = "<<x << " And " << y << endl;

    */


    // 4 logic -> without using 3rd variable

    x = (x +y) - (y = x);

    cout<<"After swapping value of X = "<<x << " And " << y << endl;




    return 0;

}
