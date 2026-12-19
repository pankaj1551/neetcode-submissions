class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int n=temperatures.size();
        stack<int> st;
        vector<int> ans(n);

        st.push(n-1);
        ans[n-1]=0;

        for(int i=n-2; i>=0; i--) {
            while(!st.empty() && temperatures[i]>=temperatures[st.top()])
                st.pop();
            int val=st.empty() ? 0: st.top()-i;
            ans[i]=val;
            st.push(i);
        }
        return ans;
    }
};
