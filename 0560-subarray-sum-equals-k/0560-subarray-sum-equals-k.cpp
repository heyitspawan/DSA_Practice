class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
     unordered_map<long long, int> mp;
     mp[0]=1;
     long long presum=0;
     int count =0;
     for(int i=0;i<nums.size();i++){
            presum+=nums[i];
            long long req=presum-k;
            if(mp.find(req)!=mp.end()){
                count+=mp[req];
            }
            mp[presum]++;
     }
     return count;
    }
};