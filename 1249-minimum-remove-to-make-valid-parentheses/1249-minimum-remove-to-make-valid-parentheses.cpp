class Solution {
public:
    string minRemoveToMakeValid(string s) {
        stack<char> st;
        int sum = 0;
        for (int i = 0; i < s.size(); i++) {
            if (s[i] != '(' && s[i] != ')')
                st.push(s[i]);
            else if (s[i] == '(') {
                ++sum;
                st.push(s[i]);
            } else {
                if (sum == 0)
                    continue;
                else {
                    --sum;
                    st.push(s[i]);
                }
            }
        }
        s = "";
        while (!st.empty()) {
            s += st.top();
            st.pop();
        }
        reverse(s.begin(), s.end());

        if (sum == 0)
            return s;
        else {
            sum = 0;
            for (int i = s.size() - 1; i >= 0; i--) {
                if (s[i] != '(' && s[i] != ')')
                    st.push(s[i]);
                else if (s[i] == ')') {
                    ++sum;
                    st.push(s[i]);
                } else {
                    if (sum == 0)
                        continue;
                    else {
                        --sum;
                        st.push(s[i]);
                    }
                }
            }
        }
        s = "";
        while (!st.empty()) {
            s += st.top();
            st.pop();
        }
        return s;
    }
};