class MedianFinder {
    priority_queue<int> smallerHalf;
    priority_queue<int,vector<int>,greater<>> largerHalf;
    
public:
    MedianFinder() {
        
    }
    
    void addNum(int num) {
        if(!largerHalf.empty() && largerHalf.top() < num) {
            smallerHalf.push(largerHalf.top());
            largerHalf.pop();
            largerHalf.push(num);
        } else {
            smallerHalf.push(num);
        }

        if(smallerHalf.size() > largerHalf.size() + 1) {
            largerHalf.push(smallerHalf.top());
            smallerHalf.pop();
        }
        if(largerHalf.size() > smallerHalf.size() + 1) {
            smallerHalf.push(largerHalf.top());
            largerHalf.pop();
        }
    }
    
    double findMedian() {
        if(largerHalf.size() == smallerHalf.size()) {
            return (smallerHalf.top() + largerHalf.top()) /2.0;
        } 

        if(largerHalf.size() > smallerHalf.size()) {
            return (double) largerHalf.top();
        } else {
            return (double) smallerHalf.top();
        }
    }
};
