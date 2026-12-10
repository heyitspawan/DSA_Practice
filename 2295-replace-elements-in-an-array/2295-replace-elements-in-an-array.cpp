class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,vector<int>>mp;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]].push_back(i);
        }
        for(int i=0;i<operations.size();i++){
            if(mp.find(operations[i][0])!=mp.end()){
                for(int j:mp[operations[i][0]]){
                    nums[j]=operations[i][1];
                    mp[operations[i][1]].push_back(j);
                }
            }
            mp[operations[i][0]].clear();
        }
        return nums;
    }
};