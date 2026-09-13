#include <iostream>
#include<stack>
#include<algorithm>
using namespace std;

int precedence(char op) {

    if(op=='+'|| op=='-')
        return 1;

    if(op =='*' || op=='/' || op=='%')
        return 2;

    if(op =='^')
        return 3;

    return 0;
    bool isRightAssociative(char op){
        return op =='^';

    }
    int main(){
        string Q,P ="";

        cout<<"Enter infix expression :";
        cin>>Q;
        reverse(Q.begin(), Q.end());
        for (int i=0; i<Q.length();i++){
            if(Q[i] == '(')
               Q[i] == ')';
            else if (Q[i] == ')')
                Q[i]='(';

        }
        stack<char>s;
        for(int i=0 ; i< Q.length(); i++){
            char ch =Q[i];
            if(isalnum(ch)){
                P=P+ch;

            }
            else if(ch =='('){
                s.push(ch);
            }
            else if (ch ==')'){
                while(!s.empty() && s.top() != '('){
                    P=P + s.top();
                    s.pop();

                }
                if(!s.empty())
                    s.pop();

            }
            else{
                while(!s.empty()&7 s.top () != '(' &&(precedence(s.top()) > precedence(ch) || (pr)))
            }
        }
    }
}