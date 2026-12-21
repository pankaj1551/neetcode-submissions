class Solution {
public:

    void fun(vector<int>& candidates, int target, vector<int>& vec, vector<vector<int>>& ans, int index) {
        if(target==0) {
            ans.push_back(vec);
            return;
        }

        if(target<0 || index==candidates.size())
            return;
        
        int i=index+1;
        while(i < candidates.size() && candidates[i] == candidates[index])
            i++;

        fun(candidates, target, vec, ans, i);
        vec.push_back(candidates[index]);
        fun(candidates, target-candidates[index], vec, ans, index+1);
        vec.pop_back();
    }

    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<int> vec;
        vector<vector<int>>ans;
        sort(candidates.begin(), candidates.end());
        fun(candidates, target, vec, ans, 0);
        return ans;
    }
};