// Write a program to print a given number without its last digit.

// output 1234 -> 123

#include<iostream>
using namespace std;
int main()
{
    int num = 1234;

    // num/10 -> remove last divide operator print only  -> 123

    cout<<"Remove last digit"<<num/10<<endl;

    return 0;
}
