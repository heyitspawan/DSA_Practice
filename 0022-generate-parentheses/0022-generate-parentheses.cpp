class Solution {
public:
    vector<string>res;
    void sol(int i, int j, string a){
        if(i==0 && j==0){
            res.push_back(a);
            return;
        }
        if(i==0 && j!=0 ){
            while(j){
                a+=')';
                j--;
            }
            res.push_back(a);
            return;
        }
        if(i==j){
            a+='(';
            sol(i-1,j,a);
        }else if(i<j){
            sol(i-1,j,a+'(');
            sol(i,j-1,a+')');
        }
        return;
    }
    vector<string> generateParenthesis(int n) {
        sol(n,n,"");
        return res;
    }
};