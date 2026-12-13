class Solution {
public:
    vector<vector<int>>res;
    void sol(int i, vector<int>&a,vector<int>&nums){
        if(i==nums.size()){
            res.push_back(a);
            return;
        }
        a.push_back(nums[i]);
        sol(i+1,a,nums);
        a.pop_back();
        sol(i+1,a,nums);
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int>a;
        sol(0,a,nums);
    
        return res;
    }
};