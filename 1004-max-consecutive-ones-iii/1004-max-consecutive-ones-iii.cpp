class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int res=0;
        int n=nums.size();
        int j=0;
        for(int i=0;i<n;i++){
            if(nums[i]==1){
                continue;
            }
            if(k>0 && nums[i]==0){
                k--;
                continue;
            }
            res=max(res,i-j);
            while(j<n && nums[j]!=0){
                j++;
            }
            j++;
            
        }
         res=max(res,n-j);
         return res;
        
    }
};