class Solution {
public:

    vector<int> prevSmaller(vector<int> & heights) {
        stack<int> st;
        vector<int> pse;

        st.push(0);
        pse.push_back(-1);

        for(int i=1; i<heights.size(); i++) {
            while(!st.empty() && heights[st.top()]>=heights[i])
                st.pop();
            int val=st.empty() ? -1: st.top();
            pse.push_back(val);
            st.push(i);
        }
        return pse;
    }

    vector<int> nextSmaller(vector<int> & heights) {
        int n=heights.size();
        stack<int> st;
        vector<int> nse(n);

        st.push(n-1);
        nse[n-1]=n;
        for(int i=n-2; i>=0; i--) {
            while(!st.empty() && heights[st.top()]>=heights[i])
                st.pop();
            int val=st.empty() ? n: st.top();
            nse[i]=val;
            st.push(i);
        }
        return nse;
    }

    int largestRectangleArea(vector<int>& heights) {
        int n=heights.size();
        vector<int> pse=prevSmaller(heights);
        vector<int> nse=nextSmaller(heights);

        int ans=0;
        for(int i=0; i<n; i++) {
            int base=nse[i]-pse[i]-1;
            int area=base*heights[i];
            if(area>ans)
                ans=area;
        }

        return ans;
    }
};