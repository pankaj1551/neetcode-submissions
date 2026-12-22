class Solution {
public:

    void fun(int index, string digits, string& str, vector<string>& ans, vector<pair<int, vector<string>>>& values) {
        int n=digits.size();
        if(index==n) {
            ans.push_back(str);
            return;
        }

        int digit=digits[index] - '0';
        vector<string> value;
        for(auto j: values) {
            if(j.first==digit)
                value=j.second;
        }
        for(int k=0; k<value.size(); k++) {
            str+=value[k];
            fun(index+1, digits, str, ans, values);
            str.pop_back();
        }
    }

    vector<string> letterCombinations(string digits) {
        if(digits.length()==0)
            return {};
        vector<pair<int, vector<string>>> values = {
            {2, {"a", "b", "c"}},
            {3, {"d", "e", "f"}},
            {4, {"g", "h", "i"}},
            {5, {"j", "k", "l"}},
            {6, {"m", "n", "o"}},
            {7, {"p", "q", "r", "s"}},
            {8, {"t", "u", "v"}},
            {9, {"w", "x", "y", "z"}},
        };

        vector<string> ans;
        string str;
        fun(0, digits, str, ans, values);
        return ans;
    }
};