class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_map<int,int>mp;
        for(int i:nums){
            mp[i]++;

        }
        int res=0;
        
        //int c=-1;
        for(auto [k,v]:mp){
            int count=0;
            if(!mp.count(k-1)){
                count++;
                int j=k+1;
                while(mp.count(j)){
                    count++;
                    j++;
                }
                res=max(res,count);
            }
        }
        return res;
    }
};