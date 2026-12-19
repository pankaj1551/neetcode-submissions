class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n=heights.size();
        stack<int> st;

        int ans=0;
        for(int i=0; i<n; i++) {
            while(!st.empty() && heights[st.top()]>=heights[i]) {
                int tp=st.top();
                st.pop();
                int nse=i;
                int pse=st.empty() ? -1: st.top();
                int area=heights[tp]*(nse-pse-1);
                ans=max(ans, area);
            }
            st.push(i);
        }
        while(!st.empty()) {
            int tp=st.top();
            st.pop();
            int nse=n;
            int pse=st.empty() ? -1 : st.top();
            int area=heights[tp]*(nse-pse-1);
            ans=max(ans, area);
        }
        return ans;
    }
};