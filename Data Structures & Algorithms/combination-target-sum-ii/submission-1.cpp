class Solution {
public:

    void fun(vector<int>& candidates, int target, vector<int>& vec, vector<vector<int>>& ans, int index) {
        if(target==0) {
            ans.push_back(vec);
            return;
        }

        for(int i=index; i<candidates.size(); i++) {
            if(i>index && candidates[i]==candidates[i-1])
                continue;
            if(candidates[i]>target)
                break;
            vec.push_back(candidates[i]);
            fun(candidates, target-candidates[i], vec, ans, i+1);
            vec.pop_back();
        }
    }

    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<int> vec;
        vector<vector<int>>ans;
        sort(candidates.begin(), candidates.end());
        fun(candidates, target, vec, ans, 0);
        return ans;
    }
};