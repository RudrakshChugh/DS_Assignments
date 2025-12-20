#include <iostream>
#include <stack>
using namespace std;

// Check if character is operator
bool isOperator(char ch) {
    return (ch == '+' || ch == '-' || ch == '*' || ch == '/' || ch == '^');
}

string postfixToInfix(string postfix) {
    stack<string> st;

    for (char ch : postfix) {

        // If operand, push as string
        if (isalnum(ch)) {
            st.push(string(1, ch));
        }

        // If operator
        else if (isOperator(ch)) {
            string op2 = st.top(); st.pop();
            string op1 = st.top(); st.pop();

            string expr = "(" + op1 + ch + op2 + ")";
            st.push(expr);
        }
    }

    return st.top();
}

int main() {
    string postfix;
    cout << "Enter postfix expression: ";
    cin >> postfix;

    cout << "Infix expression: " << postfixToInfix(postfix);
    return 0;
}
