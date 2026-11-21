class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> ans {};
        for(int i = 0; i < nums.size(); i++){
            if(i == 0){
                ans.push_back(1);
                continue;
            }
            ans.push_back(ans[i - 1] * nums[i - 1]);
        }
        int right = 1;
        for(int i = ans.size() - 1; i >= 0; i--){
            ans[i] = ans[i] * right;
            right *= nums[i];
        }
        return ans;
    }
};
