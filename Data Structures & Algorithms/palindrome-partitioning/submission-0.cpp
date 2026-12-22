class Solution {
public:

    bool ispalindrome(string s, int start, int end) {
        while(start<end) {
            if(s[start]!=s[end])
                return false;
            else {
                start++;
                end--;
            }
        }
        return true;
    }

    void fun(string s, vector<string>& vec, vector<vector<string>>& ans, int index) {
        int n=s.length();
        if(index==n) {
            ans.push_back(vec);
            return;
        }

        for(int i=index; i<n; i++) {
            if(ispalindrome(s, index, i)) {
                vec.push_back(s.substr(index, i-index+1));
                fun(s, vec, ans, i+1);
                vec.pop_back();
            }
        }
    }

    vector<vector<string>> partition(string s) {
        vector<string> vec;
        vector<vector<string>> ans;

        fun(s, vec, ans, 0);
        return ans;
    }
};