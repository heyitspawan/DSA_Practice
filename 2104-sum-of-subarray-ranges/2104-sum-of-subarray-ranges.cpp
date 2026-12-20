class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long res = 0;
        // int mx;
        // int min;
        for (int i = 0; i < nums.size(); i++) {
            int mx=nums[i];
            int mn=nums[i];
            for (int j = i; j < nums.size(); j++) {
                mx=max(mx,nums[j]);
                mn=min(mn,nums[j]);
                res+=mx-mn;
            }
        }
        return res;
    }
};