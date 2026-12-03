class Solution {
public:
    int searchInsert(vector<int>& nums, int t) {
        int l=0,r=nums.size()-1;
        int res=nums.size();
        while(l<=r){
            int m=l+(r-l)/2;
            if(nums[m]<t){
                l=m+1;
            }else{
                res=m;
                r=m-1;
            }
        }
        return res;
    }
};