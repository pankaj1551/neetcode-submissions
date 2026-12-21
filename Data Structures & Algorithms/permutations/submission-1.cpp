class Solution {
public:

    void fun(vector<int>& nums, vector<int>& vec, vector<vector<int>>& ans, unordered_set<int>& s) {
        if(vec.size()==nums.size()) {
            ans.push_back(vec);
            return;
        }
        
        for(int i=0; i<nums.size(); i++) {
            if(s.find(i)==s.end()) {
                s.insert(i);
                vec.push_back(nums[i]);
                fun(nums, vec, ans, s);
                vec.pop_back();
                s.erase(i);
            }
        }
    }

    vector<vector<int>> permute(vector<int>& nums) {
        vector<int> vec;
        vector<vector<int>> ans;
        unordered_set<int> s;
        fun(nums, vec, ans, s);
        return ans;
    }
};