#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<int> v = {3, 6, 15, 1, 7, 18, 21, 25, 55, 100, 200, 550};
    int count =0;

    cout << "Numbers divisible by 3 or 5 are: ";
    for(auto &x: v) //it not possible to work in part it is applicable for whole range.
    // for (int x : v)
    //for (int &m : marks)//it create a copy of all changes 
    // m+= 5; //it boost every element by 5
    {
        if (x % 3 == 0 || x % 5 == 0)
        {
            cout << x << " ";
            count++;
        }
    }
    cout<<count;
    return 0;
}