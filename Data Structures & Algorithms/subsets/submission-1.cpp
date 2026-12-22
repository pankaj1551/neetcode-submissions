class Solution {
public:
    void fun(vector<int>& nums, vector<int>& curr, vector<vector<int>>& ans, int index) {
        ans.push_back(curr);
        
        for(int i=index; i<nums.size(); i++) {
            curr.push_back(nums[i]);
            fun(nums, curr, ans, i+1);
            curr.pop_back();
        }
    }

    vector<vector<int>> subsets(vector<int>& nums) {
        int n=nums.size();
        vector<int> curr;
        vector<vector<int>> ans;
        fun(nums, curr, ans, 0);
        return ans;
    }
};
