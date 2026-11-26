class MedianFinder {
public:
    priority_queue<int> maxHeap ;
    priority_queue<int, vector<int> , greater<int> > minHeap ;

    MedianFinder() {
        
    }
    
    void addNum(int num) {
        int s1 = maxHeap.size();
        int s2 = minHeap.size();
        if(s1 + s2 == 0){
            maxHeap.push(num);
            return ;
        }

        if((s1 + s2)%2 == 0){
            if(num > minHeap.top()){
                // alti palti
                int top = minHeap.top();
                minHeap.pop();
                minHeap.push(num);
                maxHeap.push(top);
            }
            else{
                maxHeap.push(num);
            }
        }
        else{
            if(num < maxHeap.top()){
                int top = maxHeap.top();
                maxHeap.pop();
                maxHeap.push(num);
                minHeap.push(top);
            }
            else{
                minHeap.push(num);
            }
        }


    }
    
    double findMedian() {
        int s1 = maxHeap.size();
        int s2 = minHeap.size();
        if(s1 + s2 == 0) return 0 ;
        if(s1 > s2) return maxHeap.top();
        
            double ans = (minHeap.top() + maxHeap.top())/2.0 ;

            return ans ;
      
    }
};
