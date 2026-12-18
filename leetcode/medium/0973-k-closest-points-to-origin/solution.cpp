class Solution {
public:
    static bool cmp(vector<int>&p,vector<int>&q){
        int x = (p[0]*p[0]) + (p[1]*p[1]);
        int y = (q[0]*q[0]) + (q[1]*q[1]);
        if(x<y){
            return true;
        }
        else{
            return false;
        }

    }
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        vector<vector<int>>ans;
        sort(points.begin(),points.end(),cmp);
        // points.erase(points.begin()+k, points.end());
        points.resize(k);
        return points;
        
    }
};