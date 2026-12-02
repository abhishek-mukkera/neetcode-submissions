class Solution {
    priority_queue<int,vector<int>,greater<int>> max_heap;
public:
    int findKthLargest(vector<int>& nums, int k) {
        for(int num:nums){
            max_heap.push(num);
            if(max_heap.size()>k){
                max_heap.pop();
            }
        }
        // for(int i=0;i<k-1;i++){
        //     max_heap.pop();
        // }
        return max_heap.top();
        
    }
};
