
// Write a program to input a three digit number and display the sum of the digits.
// output 123 -> 1+2+3 = 6

#include<iostream>
using namespace std;
int main()
{
    int x = 123;

    int sum;

     sum = x%10; // 123 -> 3
     x = x/10;   // 12
     sum = (x%10)+sum; // 12 -> 2 -- 2+3
      x = x/10;     // 1
     sum=(x+sum); // 1 + 5

     cout<<"Sum of the digit "<<sum<<endl;

     return 0;
}
