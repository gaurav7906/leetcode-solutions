class Solution {
public:
    string resultingString(string s) {
        stack<char> st;

        for (int i = 0; i < s.length(); i++) {
            char ele = s[i];
            bool match_found = false;

            if (!st.empty()) {
                char top_ele = st.top();

                if (abs(top_ele - ele) == 1 ||
                    (top_ele == 'a' && ele == 'z') ||
                    (top_ele == 'z' && ele == 'a')) {

                    match_found = true;
                    st.pop();
                }
            }

            if (!match_found) {
                st.push(ele);
            }
        }

        string ans = "";

        while (!st.empty()) {
            ans += st.top();
            st.pop();
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }
};