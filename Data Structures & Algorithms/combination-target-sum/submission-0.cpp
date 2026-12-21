class Solution {
public:
    void fun(vector<int>& candidates, int target, vector<int>& vec, vector<vector<int>>&ans, int index) {
        int n=candidates.size();
        if(target==0) {
            ans.push_back(vec);
            return;
        }
        if(target<0 || index==n)
            return;
        
        fun(candidates, target, vec, ans, index+1);
        vec.push_back(candidates[index]);
        fun(candidates, target-candidates[index], vec, ans, index);
        vec.pop_back();
    }

    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<int> vec;
        vector<vector<int>> ans;

        fun(candidates, target, vec, ans, 0);
        return ans;
    }
};
