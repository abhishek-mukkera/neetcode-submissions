class MedianFinder {
private: 
    priority_queue<int> maxheap;
    priority_queue<int,vector<int>,greater<int>> minheap;

public:
    MedianFinder() {
        
    }
    /* maxheap = first half elements larger to smaller and minheap= second half elements smaller to larger ;
    for odd { median =minheap top;
    minheap size= maxheap size+1;}
    for even {
    median=maxtop+mintop/2;
    minheap size=maxheap size;}*/
    
    void addNum(int num) {
        if(minheap.empty()||num>=minheap.top()){
            minheap.push(num);
        }
        else{
            maxheap.push(num);
        }
        if(minheap.size()>maxheap.size()+1){
            maxheap.push(minheap.top());
            minheap.pop();
        }
        if(maxheap.size()>minheap.size()){
            minheap.push(maxheap.top());
            maxheap.pop();
        }
        
    }
    
    double findMedian() {
        if(maxheap.size()==minheap.size()){
            return (maxheap.top()+minheap.top())/2.0;

        }
        else return minheap.top();
        
        
    }
};