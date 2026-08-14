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

// #include <iostream>
// using namespace std;

// inline int maximum(int a, int b)
// {
//     return (a > b) ? a : b;
// }

// int main()
// {
//     int x, y;

//     cout << "Enter two numbers: ";
//     cin >> x >> y;

//     cout << "Maximum = " << maximum(x, y) << endl;

//     return 0;
// }

// 3. Create a vector of integers and use auto keywords to iterate through it.

// #include <iostream>
// #include <vector>
// using namespace std;

// int main()
// {
//     vector<int> v = {10, 20, 30, 40, 50};

//     cout << "Vector elements: ";

//     for (auto loop : v)
//     {
//         cout << loop << " ";
//     }

//     return 0;
// }

// 4. Display student value stored in an array using range based for loop.

#include <iostream>
using namespace std;

int main()
{
    string s [] = {"Aman", "Amey", "Aswani", "Shivam", "Anirudh"};

    cout << "Student names:" << endl;

    for (string loop : s)
    {
        cout << loop << endl;
    }

    return 0;
}
