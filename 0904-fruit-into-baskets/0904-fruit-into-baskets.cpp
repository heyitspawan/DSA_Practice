class Solution {
public:
    int totalFruit(vector<int>& f) {
      int n=f.size();
      int res=0;
      int j=0;
      unordered_map<int, int>mp;
      for(int i=0;i<f.size();i++){
        mp[f[i]]++;
        while(mp.size()>2){
            mp[f[j]]--;
            if(mp[f[j]]==0){
                mp.erase(f[j]);
            }
            j++;
        }
        res=max(res,i-j+1);
      }
      return res;
    }
};