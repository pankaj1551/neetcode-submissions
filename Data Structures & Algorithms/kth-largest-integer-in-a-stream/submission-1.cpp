class KthLargest {
public:
    priority_queue<int, vector<int>, greater<int>> pq;
    int kth;

    KthLargest(int k, vector<int>& nums) {
        kth=k;

        for(int i : nums) {
            add(i);
        }
    }
    
    int add(int val) {
        if(pq.size()<kth)
            pq.push(val);
        else if(val>pq.top()) {
            pq.pop();
            pq.push(val);
        }
        return pq.top();
    }
};
