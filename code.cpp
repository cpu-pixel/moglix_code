#include <iostream>
#include <stack>
#include <string>
using namespace std;

int longestValidParentheses(string s) {
    stack<int> st;
    st.push(-1);   // Base index

    int maxLength = 0;

    for (int i = 0; i < s.length(); i++) {
        if (s[i] == '(') {
            st.push(i);
        } else {
            st.pop();

            if (st.empty()) {
                st.push(i);
            } else {
                int currentLength = i - st.top();
                if (currentLength > maxLength)
                    maxLength = currentLength;
            }
        }
    }

    return maxLength;
}

int main() {
    string s;

    cout << "Enter the parentheses string: ";
    cin >> s;

    cout << "Longest Valid Parentheses Length = "
         << longestValidParentheses(s) << endl;

    return 0;
}