class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        vector<int>a;
        a.push_back(nums[0]);
        int l=1;
        for(int i=1;i<nums.size();i++){
            if(a.back()<nums[i]){
                a.push_back(nums[i]);
                l++;
            }else{
                int ind=lower_bound(a.begin(),a.end(),nums[i])-a.begin();
                a[ind]=nums[i];
            }
        }
        return l;
    }
};