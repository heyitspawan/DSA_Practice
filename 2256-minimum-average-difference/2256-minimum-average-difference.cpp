class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        vector<int>pre(n,0);
        vector<int>suf(n,0);
        long long  sum=0;
        for(int i=0;i<nums.size();i++){
            sum+=nums[i];
           pre[i]=(sum/(i+1));
        }
        sum=0;
        for(int i=n-2;i>=0;i--){
            sum+=nums[i+1];
            suf[i]=sum/(n-i-1);
        }
        int min=INT_MAX;
        int ind=-1;
        for(int i=0;i<n;i++){
            int d=abs(pre[i]-suf[i]);
            if(min>d){
                ind=i;
                min=d;
            }
        }
        return ind;
    }
};