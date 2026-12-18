class Solution {
public:
    
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>m;
        for(int i=0;i<nums.size();i++){
            m[nums[i]]++;
        }
        priority_queue<pair<int,int>>pq;
        for(auto x:m){
            pq.push({x.second,x.first});
        }
        nums.clear();
        while(!pq.empty() && k>0){
            pair<int,int>p;
            p = pq.top();
            pq.pop();
            nums.push_back(p.second);
            k--;
        }
        
        return nums;

    }
};