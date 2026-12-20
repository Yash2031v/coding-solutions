class Solution {
public:
    int maxArea(vector<int>& height) {
        int l = 0;
        int r = height.size()-1;
        int Max = INT_MIN;
        int MIN = 0;
        while(l<r){
            MIN = min(height[l],height[r]);
            Max = max(Max, MIN * (r - l));
            if (height[l] < height[r]) {
                l++;
            }
            else {
                r--;
            }

        }
        return Max;
    }
};