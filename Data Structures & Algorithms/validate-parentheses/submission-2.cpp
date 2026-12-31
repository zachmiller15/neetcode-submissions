class Solution {
public:
    bool isValid(string s) {
        stack<char> st;

        for (char c : s) {
            if (st.size() == 0 && unordered_set<char>{'}', ']', ')'}.contains(c)) {
                return false;
            } else if (unordered_set<char>{'(', '[', '{'}.contains(c)) {
                st.push(c);
            } else if ((c == ')' && st.top() == '(') || (c == ']' && st.top() == '[') || (c == '}' && st.top() == '{')) {
                st.pop();
            } else {
                return false;
            }
        }

        if (st.size() != 0) return false;

        return true;
    }
};
