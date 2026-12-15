#include <bits/stdc++.h>
using namespace std;

int longestValidParentheses(const string& s) {
    stack<int> st;
    st.push(-1);

    int longest = 0;

    for (int i = 0; i < static_cast<int>(s.size()); i++) {
        if (s[i] == '(') {
            st.push(i);
        } else {
            st.pop();

            if (st.empty()) {
                st.push(i);
            } else {
                longest = max(longest, i - st.top());
            }
        }
    }

    return longest;
}

int main() {
    string s;
    getline(cin, s);

    cout << longestValidParentheses(s) << '\n';
    return 0;
}
