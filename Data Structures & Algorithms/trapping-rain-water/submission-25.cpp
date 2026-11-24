class Solution {
public:
    int trap(vector<int>& height) {
        int lMax = 0, rMax = 0, res = 0, n = height.size();
        vector<int> left(n, 0);
        vector<int> right(n, 0);
        for(int i = 0; i < n; i++){
            left[i] = lMax;
            lMax = max(lMax, height[i]);
        }
        for(int i = n - 1; i >= 0; i--){
            right[i] = rMax;
            rMax = max(rMax, height[i]);
        }
        for(int i = 0; i < n; i++){
            int water = min(left[i], right[i]) - height[i];
            if(water > 0) res += water;
        }
        return res;
    }
};