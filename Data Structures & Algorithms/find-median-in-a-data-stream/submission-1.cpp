class MedianFinder {
    priority_queue<int> maxHeap;
    priority_queue<int, vector<int>, greater<int>> minHeap;
public:
    MedianFinder() {
        // assert(maxHeap.empty());
        // assert(minHeap.empty());
    }
    
    void addNum(int num) {
        if(maxHeap.empty() and minHeap.empty()){
            minHeap.push(num);
            return;
        }        
        if(minHeap.top() < num)
            minHeap.push(num);
        else
            maxHeap.push(num);
        // rebalance
        if(minHeap.size() > maxHeap.size() + 1){
            int val = minHeap.top();
            minHeap.pop();
            maxHeap.push(val);
        }
        if(maxHeap.size() > minHeap.size() + 1){
            minHeap.push(maxHeap.top());
            maxHeap.pop();
        }
    }
    
    double findMedian() {
        if((minHeap.size() + maxHeap.size())%2){
            if(minHeap.size() > maxHeap.size())
                return minHeap.top();
            return maxHeap.top();
        }
        return (minHeap.top()/2.0) + (maxHeap.top()/2.0);
    }
};
