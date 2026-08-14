// 1. Write a program to increment a number by 5 using value refrence and address. Observe the output.

// #include <iostream>
// using namespace std;

// void incrementByValue(int num)
// {
//     num = num + 5;
//     cout << "Inside Call by Value: " << num << endl;
// }

// void incrementByReference(int &num)
// {
//     num = num + 5;
//     cout << "Inside Call by Reference: " << num << endl;
// }

// void incrementByAddress(int *num)
// {
//     *num = *num + 5;
//     cout << "Inside Call by Address: " << *num << endl;
// }

// int main()
// {
//     int a = 10;

//     cout << "Before Call by Value: " << a << endl;
//     incrementByValue(a);
//     cout << "After Call by Value: " << a << endl;

//     return 0;
// }

// 2. Write an inline function to return the maximum of two numbers.

#include <iostream>
using namespace std;

inline int maximum(int a, int b)
{
    return (a > b) ? a : b;
}

int main()
{
    int x, y;

    cout << "Enter two numbers: ";
    cin >> x >> y;

    cout << "Maximum = " << maximum(x, y) << endl;

    return 0;
}

// Create a vector of integers and use auto keywords to iterate through it.



// Display student value stored in an array using range based for loop.