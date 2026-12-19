class Solution {
public:
    bool isValid(string s) {
        if(s.length()%2==1)
            return false;

        stack<char> st;

        for(int i=0; i<s.length(); i++) {
            if(s[i]=='(' || s[i]=='{' || s[i]=='[')
                st.push(s[i]);
            else {
                if(st.empty()) {
                    return false;
                }
                else {
                    char top=st.top();
                    st.pop();
                    if((s[i]==')' && top!='(') || (s[i]=='}' && top!='{') || (s[i]==']' && top!='['))
                        return false;
                }
            }
        }
        if(st.empty())
            return true;
        else
            return false;
    }
};
