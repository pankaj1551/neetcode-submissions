class Solution {
public:

    void fun(int n, string& str, vector<string>& ans, int open, int close) {
        if(str.length()==2*n) {
            ans.push_back(str);
            return;
        }

        if(open<n) {
            str+="(";
            fun(n, str, ans, open+1, close);
            str.pop_back();
        }
        if(close<open) {
            str+=")";
            fun(n, str, ans, open, close+1);
            str.pop_back();
        }
    }

    vector<string> generateParenthesis(int n) {
        string str;
        vector<string> ans;
        int open=0, close=0;
        fun(n, str, ans, open, close);
        return ans;
    }
};
