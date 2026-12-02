class Solution {
    priority_queue<pair<float,int>,vector<pair<float,int>>,greater<pair<float,int>>> min_heap;
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        vector<pair<int,int>> dist;
        int j=0;
        for(vector<int> point:points){
            float a=sqrt(point[0]*point[0]+point[1]*point[1]);
            min_heap.push({a,j});
            j++;
        }
        vector<vector<int>> answer;
       for(int i=0;i<k;i++){
            int v=min_heap.top().second;
            min_heap.pop();
            answer.push_back(points[v]);

        }
        return answer;
    }
};
