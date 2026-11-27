class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> st(nums.begin(), nums.end());
        int res = 0;
        for(const auto &num : st){
            if(!st.contains(num - 1)){
                int curr = num, count = 1;
                while(st.contains(curr + 1)){
                    count++;
                    curr++;
                }
                res = max(res, count);
            }
        }
        return res;
    }
};
