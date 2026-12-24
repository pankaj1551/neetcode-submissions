class MedianFinder {
public:
    priority_queue<int> left;
    priority_queue<int, vector<int>, greater<int>> right;

    MedianFinder() {

    }
    
    void addNum(int num) {
        if(left.size()==0) {
            left.push(num);
            return;
        }
        
        if(left.size()==right.size()) {
            if(num<=left.top())
                left.push(num);
            else {
                right.push(num);
                int val=right.top();
                right.pop();
                left.push(val);
            }
        }
        else {
            if(num>=left.top())
                right.push(num);
            else {
                left.push(num);
                int val=left.top();
                left.pop();
                right.push(val);
            }
        }
    }
    
    double findMedian() {
        if(!left.empty() && !right.empty() && left.size()==right.size())
            return ((double)left.top()+(double)right.top())/2;
        else
            return (double)left.top();
    }
};
