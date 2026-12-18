class Solution {
public:
    static bool cmp(pair<int ,int>&p,pair<int,int>&q){
        return p.second>q.second;
    }
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>m;
        for(int i=0;i<nums.size();i++){
            m[nums[i]]++;
        }
        vector<pair<int,int>>freq(m.begin(),m.end());
        sort(freq.begin(),freq.end(),cmp);
        nums.clear();
        for(int i=0;i<k;i++){
            nums.push_back(freq[i].first);
        }
        
        return nums;

    }
};