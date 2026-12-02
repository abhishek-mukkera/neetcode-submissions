class Solution {
    priority_queue<int> min_heap;
public:
    int lastStoneWeight(vector<int>& stones) {
        for(int num:stones){
            min_heap.push(num);
        }
        int k=stones.size();

        while(min_heap.size()>1){
            int a =min_heap.top();
            min_heap.pop();
            int b=min_heap.top();
            min_heap.pop();
            if(a!=b){
                a=a-b;
                min_heap.push(a);
            }
        }
        return min_heap.empty() ? 0:min_heap.top();

        
    }
};
