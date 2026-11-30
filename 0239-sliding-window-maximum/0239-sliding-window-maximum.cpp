class Solution {
public:
int solve(int i,int k,vector<int>&nums){
    int ans=INT_MIN;
    for(int j=i;j<i+k;j++){
       ans=max(ans,nums[j]);
    }
    return ans;
}
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        vector<int>res;
        deque<int>q;
        int mx=solve(0,k,nums);
        for(int i=0;i<nums.size();i++){
            while(!q.empty()&&q.front()<=i-k){
                q.pop_front();
            }
            while(!q.empty()&&nums[q.back()]<=nums[i]){
                q.pop_back();
            }
            q.push_back(i);
            if(i>=k-1){
                res.push_back(nums[q.front()]);
            }
        }

        return res;



    //     res.push_back(mx);

    //     for(int i=0;i+k<nums.size();i++){
    //         if(nums[i]<mx){
    //             if(nums[i+k]>=mx){
    //                 mx=nums[i+k];
                    
    //             }
    //             res.push_back(mx);
    //         }else{
    //              if(nums[i+k]>=mx){
    //                 mx=nums[i+k];
    //                 res.push_back(mx);
    //             }else{
    //                 mx=solve(i+1,k,nums);
    //                 res.push_back(mx);
    //             }
    //         }
    //     }
    //     return res;
    }
};