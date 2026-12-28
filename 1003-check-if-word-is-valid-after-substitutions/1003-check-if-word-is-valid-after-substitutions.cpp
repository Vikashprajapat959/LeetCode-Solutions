class Solution {
public:
    bool isValid(string s) {
        stack<char> st;
        for (char c : s) {
            if (c == 'c') {
                if (st.size() < 2)
                    return false;
                
                char c1 = st.top();
                st.pop();
                char c2 = st.top();
                st.pop();
                if (c2 != 'a' || c1 != 'b')
                    return false;

            } else {
                st.push(c);
            }
        }

        return st.empty();
    }
};