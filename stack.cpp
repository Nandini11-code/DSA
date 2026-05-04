// #include <iostream>
// using namespace std;

// #define MAX 5

// class Stack
// {
//     int arr[MAX];
//     int top;

// public:
//     Stack()
//     {
//         top = -1;
//     }
//     void push(int x)
//     {
//         if (top >= MAX - 1)
//         {
//             cout << "Stack overflow" << endl;
//             return;
//         }
//         arr[++top] = x;
//         cout << x << " pushed to stack" << endl;
//     }
//     void pop()
//     {
//         cout << "Popped element: " << arr[top--] << endl;
//     }

//     void peek()
//     {
//         if (top == -1)
//         {
//             cout << "Stack is empty" << endl;
//             return;
//         }
//         cout << "Top element: " << arr[top] << endl;
//     }
//     void display()
//     {
//         if (top == -1)
//         {
//             cout << "Stack is empty" << endl;
//             return;
//         }
//         cout << "Stack elements: ";
//         for (int i = top; i >= 0; i--)
//             cout << arr[i] << " ";
//         cout << endl;
//     }
// };
// int main()
// {
//     Stack s;
//     s.push(10);
//     s.push(20);
//     s.push(30);
//     s.push(40);
//     s.push(50);
//     s.push(60);

//     s.display();

//     s.peek();
//     s.pop();
//     s.display();

//     s.pop();
//     s.display();

//     s.pop();
//     s.display();

//     s.pop();
//     s.display();

//     s.pop();
//     s.display();

//     return 0;
// }

// 2
//  #include<iostream>
//  #include<stack>
//  using namespace std;

// int main(){
//     string str = "HELLO";
//     stack<char>s;
//     for(int i=0;i<str.length();i++){
//         s.push(str[i]);
//     }
//     while(!s.empty()){
//         cout<<s.top()<<" ";
//         s.pop();
//     }
//     return 0;
// }

// 3
// #include <iostream>
// #include <stack>
// using namespace std;

// bool isBalanced(string exp)
// {
//     stack<char> s;

//     for (char c : exp)
//     {
//         if (c == '(' || c == '{' || c == '[')
//         {
//             s.push(c);
//         }
//         else if (c == ')' || c == '}' || c == ']')
//         {
//             if (s.empty())
//             {
//                 return false;
//             }
//             char top = s.top();
//             s.pop();
//             if ((c == ')' && top != '(') ||
//                 (c == '}' && top != '{') ||
//                 (c == ']' && top != '['))
//             {
//                 return false;
//             }
//         }
//     }
//     return s.empty();
// }
// int main()
// {
//     string exp = "{[(1+2)*3+4}";
//     if (isBalanced(exp))
//     {
//         cout << "The expression is balanced." << endl;
//     }
//     else
//     {
//         cout << "The expression is not balanced." << endl;
//     }
//     return 0;
// }




// #include <iostream>
// #include <stack>
// #include <cmath>
// using namespace std;    

// int evaluateprefix(string exp){
//     stack<int>s;

// for (int i = exp.lenght () -1; i >= 0; i--){
//     char c = exp[i];
//     if (exo [i] == '')
//     continue;

//     if (isdigit(c)){
//         s.push(c - '0');
//     }
//     else{
//         int op1 = s.top(); s.pop();
//         int op2 = s.top(); s.pop();

//         switch (c){
//             case '+': s.push(op1 + op2); break;
//             case '-': s.push(op1 - op2); break;
//             case '*': s.push(op1 * op2); break;
//             case '/': s.push(op1 / op2); break;
//             case '^': s.push(pow(op1, op2)); break;

//         }
//     }
// }
// return s.top();
// }
// int main (){
//     string exp = "- + 7 3 * 2 5";
//     cout << "The result of the prefix expression is: " << evaluateprefix(exp) << endl;
//     return 0;
        
// }


