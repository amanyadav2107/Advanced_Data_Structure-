#include <iostream>
#include<stack>
using namespace std;

int precendece(char op) {
    if(op =='+' || op =='-')
    return 1;
    if (op == '*' || op == '/')
        return 2;
    if (op == '^' )
        return 3;

    return 0;
}

bool isRightAssociative(char op)
{
    
}