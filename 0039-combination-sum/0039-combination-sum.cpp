class Solution {
public:
vector<vector<int>>ans;
 void sol(int i,vector<int>&res,vector<int>&c,int t){
   
    if(t==0){
        ans.push_back(res);
        return;
    }else if(t<0){
        return ;
    }
     if(i>=c.size()){
        return;
    }
    res.push_back(c[i]);
    sol(i,res,c,t-c[i]);
    res.pop_back();
    sol(i+1,res,c,t);
 }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<int>res;
        sol(0,res,candidates,target);
        return ans;
    }
};