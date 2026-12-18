class Solution {
public:
    static bool cmp(vector<int>&p,vector<int>&q){
        return ((p[0]*p[0]) + (p[1]*p[1]))<((q[0]*q[0]) + (q[1]*q[1]));
    }
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        sort(points.begin(),points.end(),cmp);
        // points.erase(points.begin()+k, points.end());
        points.resize(k);
        return points;
        
    }
};