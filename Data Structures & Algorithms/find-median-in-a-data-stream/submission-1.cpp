class MedianFinder {
public:
    priority_queue<int> left;
    priority_queue<int, vector<int>, greater<int>> right;

    MedianFinder() {

    }
    
    void addNum(int num) {
        left.push(num);
        right.push(left.top());
        left.pop();

        if(left.size() < right.size()) {
            left.push(right.top());
            right.pop();
        }
    }
    
    double findMedian() {
        if(!left.empty() && !right.empty() && left.size()==right.size())
            return ((double)left.top()+(double)right.top())/2;
        else
            return (double)left.top();
    }
};
