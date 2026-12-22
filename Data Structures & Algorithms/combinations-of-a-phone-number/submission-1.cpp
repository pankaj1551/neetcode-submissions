class Solution {
public:

    void fun(int index, string digits, string& str, vector<string>& ans, vector<string>& values) {
        int n=digits.size();
        if(index==n) {
            ans.push_back(str);
            return;
        }

        int digit=digits[index] - '0';
        string s=values[digit];
        for(int k=0; k<s.size(); k++) {
            str+=s[k];
            fun(index+1, digits, str, ans, values);
            str.pop_back();
        }
    }

    vector<string> letterCombinations(string digits) {
        if(digits.length()==0)
            return {};
        vector<string> values = {"", "", "abc", "def", "ghi","jkl", "mno", "pqrs", "tuv", "wxyz"};
        vector<string> ans;
        string str;
        fun(0, digits, str, ans, values);
        return ans;
    }
};