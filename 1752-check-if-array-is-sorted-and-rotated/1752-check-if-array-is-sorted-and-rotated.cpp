class Solution {
public:
bool check(int i,vector<int>& nums){
    int n=nums.size();

    for(int j=i;j<i+n-1;j++){
        if(nums[j%n]>nums[(j+1)%n]){
            return false;
        }
    }
    return true;
}
    bool check(vector<int>& nums) {
        int c=0;
        for(int i=0;i<nums.size();i++){
                  if(check(i,nums)){
                    return true;
                  }
            }
            return false;;
    }
};