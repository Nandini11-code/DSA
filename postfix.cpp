// #include <iostream>
// #include <stack>
// using namespace std;

// int evaluatePostfix(string exp)
// {
//     stack<int> st;

//     for (char c : exp)
//     {

//         if (isdigit(c))
//         {
//             st.push(c - '0'); // convert char to int
//         }

//         else
//         {
//             int val2 = st.top();
//             st.pop();
//             int val1 = st.top();
//             st.pop();

//             switch (c)
//             {
//             case '+':
//                 st.push(val1 + val2);
//                 break;
//             case '-':
//                 st.push(val1 - val2);
//                 break;
//             case '*':
//                 st.push(val1 * val2);
//                 break;
//             case '/':
//                 st.push(val1 / val2);
//                 break;
//             }
//         }
//     }
//     return st.top();
// }

// int main()
// {
//     string exp;
//     cout << "Enter postfix expression: ";
//     cin >> exp;

//     cout << "Result :" << evaluatePostfix(exp);
// }





#include <iostream>
#include <stack>
#include <algorithm>
using namespace std;

int precedence(char op)
{
    if (op == '+' || op == '-')
        return 1;
    if (op == '*' || op == '/')
        return 2;
    if (op == '^')
        return 3;
    return 0;
}
string infixTopostfix(string exp){
    stack <char> st;
    string result ="";

    for(char c: exp){

        if(isalnum(c)){
            result += c;
        }

        else if(c =='('){
            st.push(c);
        
        }

        else if (c ==')'){
        while (!st.empty()&& st.top() !='('){
            result += st.top();
            st.pop();
        }
        st.pop();
        }

        else{
            while (!st.empty() && precedence(st.top()) >= precedence(c)){
                result += st.top();
                st.pop();
            }
            st.push(c);
        }
    }
    while (!st.empty()){
        result += st.top();
        st.pop();
    }
    return result;
}
string infixToPrefix(string exp){
    reverse(exp.begin(), exp.end());
    for (char &c : exp) {
        if (c == '(') {
            c = ')';
        } else if (c == ')') {
            c = '(';
        }
    }
    string prefix = infixTopostfix(exp);
    reverse(prefix.begin(), prefix.end());
    return prefix;
}
int main(){
    string exp;
    cout << "Enter infix expression: ";
    cin >> exp;

    cout << "Postfix: " << infixTopostfix(exp) << endl;
    cout << "Prefix: " << infixToPrefix(exp) << endl;
}
return 0;
