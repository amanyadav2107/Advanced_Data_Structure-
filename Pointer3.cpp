//Write a c++ program to count the number of arguments
// #include <iostream>
// #include <cstdarg>
// using namespace std;

// int count(int count,...){
//     va_list args;
//     va_start(args, count);
//     for(int i =0; i<count; i++){
//         va_arg(args,int);
//     }   
//     va_end(args);
//     return count;
// }

// int main(){
//     cout<<"Number of arguments ="
//     <<count(7,1,2,3,4,5,6,7)<<endl;
//     // count(8,1,2,3); 
//     // count(5,1,2,3,4,5,6);
//     return 0;

// }

// Create a variadic function to check wheather the given integer are positive
#include <iostream>
#include <cstdarg>
using namespace std;

bool areAllPositive(int count, ...)
{
    va_list args;
    va_start(args, count);

    for (int i = 0; i < count; i++)
    {
        int value = va_arg(args, int);
        if (value <= 0)
        { 
            va_end(args);
            return false; 
        }
    }

    va_end(args);
    return true; 
}

int main()
{
    cout << (areAllPositive(5, 1, 2, 3, 4, 5) ? "All positive" : "Not all positive") << endl;
    

    return 0;
}
