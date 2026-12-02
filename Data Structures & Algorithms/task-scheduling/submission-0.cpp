class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        vector<int> freq(26,0);
        for(char task:tasks){
            freq[task-'A']++;
        }
        priority_queue<int> max_heap;
        queue<pair<int,int>> cool;
        int time=0;
        for(int a:freq){
            if(a>0){
                max_heap.push(a);
            }      
        }
        while(!max_heap.empty()||!cool.empty()){
            while(!cool.empty()&& cool.front().second<=time){
                max_heap.push(cool.front().first);
                cool.pop();
            }
            if(!max_heap.empty()){
                int remaining=max_heap.top();
                remaining--;
                time++;
                max_heap.pop();
                if(remaining>0){
                    cool.push({remaining,time+n});
                }
            }
            else{
                time=cool.front().second;
            }
        }
        return time;
        
    }
};
