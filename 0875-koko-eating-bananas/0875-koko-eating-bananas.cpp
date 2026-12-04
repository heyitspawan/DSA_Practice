class Solution {
public:
bool check(int m,vector<int> &nums, int limit){
    long long c=0;
    for(int i=0;i<nums.size();i++){
      double temp=(double)nums[i]/(double)m;
      if(temp>(int)temp){
        c+=(int)temp+1;
      }else{
        c+=temp;
      }
    }
   if(c<=limit){
    return true;
   }
   return false;

}
    int minEatingSpeed(vector<int>& piles, int h) {
    int r=*max_element(piles.begin(),piles.end());
    int l=1;
    int ans;
    while(l<=r){
        int m=l+(r-l)/2;
        if(check(m,piles,h)){
            ans=m;
            r=m-1;
        }else{
            l=m+1;
        }
    }
       return ans;
    }
    
};

 