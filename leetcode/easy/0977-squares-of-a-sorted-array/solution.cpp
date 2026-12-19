class Solution {
public:
    static bool cpm(int &p,int &q){
        return (p<q);
    }
    vector<int> sortedSquares(vector<int>& nums) {
        for(int &x : nums){
            x = x*x;
        }
        sort(nums.begin(),nums.end(),cpm);
        return nums;
    }
};