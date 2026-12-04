class Solution {
public:
bool check(int m ,vector<int>& nums, int k){
    int c=1;
    long long  csum=0;
    for(int i=0;i<nums.size();i++){
        if(csum+nums[i]>m){
            c++;
            csum=nums[i];
            if(c>k){
                return false;
            }
        }else{
            csum+=nums[i];
        }
    }
    return true;
}
    int splitArray(vector<int>& nums, int k) {
        int l=*max_element(nums.begin(),nums.end());
        int r=accumulate(nums.begin(),nums.end(),0);
        while(l<r){
            int m=l+(r-l)/2;
            if(check(m,nums,k)){
                r=m;
            }else{
                l=m+1;
            }
        }
        return l;
    }
};