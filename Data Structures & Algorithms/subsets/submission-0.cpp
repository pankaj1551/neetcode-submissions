class Solution {
public:
    void fun(vector<int>& nums, vector<int>& curr, vector<vector<int>>& ans, int index) {
        int n=nums.size();
        if(index==n) {
            ans.push_back(curr);
            return;
        }
        
        fun(nums, curr, ans, index+1);
        curr.push_back(nums[index]);
        fun(nums, curr, ans, index+1);
        curr.pop_back();
    }

    vector<vector<int>> subsets(vector<int>& nums) {
        int n=nums.size();
        vector<int> curr;
        vector<vector<int>> ans;
        fun(nums, curr, ans, 0);
        return ans;
    }
};
