class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n=nums.size();

        map<int, int> mp;

        for(int i=0; i<n; i++) {
            mp[nums[i]]++;
        }

        vector<vector<int>> bucket(n+1);

        for(auto i: mp) {
            bucket[i.second].push_back(i.first);
        }

        vector<int> ans;
        for(int i=n; i>=1 && ans.size()<k; i--) {
            for(int j=0; j<bucket[i].size(); j++) {
                ans.push_back(bucket[i][j]);
                if(ans.size()==k)
                    break;
            }
        }
        return ans;
    }
};
