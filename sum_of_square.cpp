//Calculate the sum of square of all the arguments using varidiac function.
#include <bits/stdc++.h>

using namespace std;
int sumOfSquares(int count, ...)
{
    va_list args;
    va_start(args, count);

    int sum = 0;
    for (int i = 0; i < count; i++)
    {
        int num = va_arg(args, int); 
        sum += (num * num);            
    }

    va_end(args);
    return sum;
}

int main()
{
    cout << "Sum of squares (3, 4, 5): " << sumOfSquares(3, 3, 4, 5) << endl;

    return 0;
}
