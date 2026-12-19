class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int n=position.size();
        map<int, double, greater<int>> mp;               // {position, arrivalTime}

        for(int i=0; i<n; i++) {
            double arr=(double)(target-position[i])/speed[i];
            mp[position[i]]=arr;
        }

        int fleets=0;
        double prevAT=0;
        for(auto i: mp) {
            if(i.second > prevAT) {
                fleets++;
                prevAT=i.second;
            }
        }
        return fleets;
    }
};
