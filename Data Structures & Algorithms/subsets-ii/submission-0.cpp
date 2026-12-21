class Solution {
public:

    void fun(vector<int>& nums, vector<int>& vec, vector<vector<int>>& ans, int index) {
        ans.push_back(vec);

        for(int i=index; i<nums.size(); i++) {
            if(i>index && nums[i]==nums[i-1])
                continue;
            vec.push_back(nums[i]);
            fun(nums, vec, ans, i+1);
            vec.pop_back();
        }
    }

    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<int> vec;
        vector<vector<int>> ans;
        sort(nums.begin(), nums.end());
        fun(nums, vec, ans, 0);
        return ans;
    }
};