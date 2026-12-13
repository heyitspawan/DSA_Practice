class Solution {
public:
vector<vector<int>>res;
    void sol(int i, vector<int>&a,int k,int n){
        if(i==10){
            if(n==0&&k==0){
                res.push_back(a);
            }
            return ;
        }
        if(k==0){
            if(n==0){
                 res.push_back(a); 
            }
            return ;

        }
        if(n==0){
            return ;
        }
        for(int j=i;j<10;j++){
            a.push_back(j);
            sol(j+1,a,k-1,n-j);
            a.pop_back();
        }
    }
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<int>a;
        sol(1,a,k,n);
        return res;
    }
};