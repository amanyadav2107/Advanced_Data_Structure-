//Write a program to find the larger number using pointer
#include <iostream>
using namespace std;

int main() {
    int a,b;
    int *p1,*p2;
    cout<<"Enter two number :";
    cin>>a>>b;
    p1=&a;
    p2=&b;
    if (*p1>*p2)
    cout<<"a is larger than b";
    else
    cout<<"b is larger than a";
    
    return 0;
}

//Write a program to add two number using pointer.

















//Write the verdiac function that returns the number of arguments