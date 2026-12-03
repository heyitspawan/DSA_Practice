class Solution {
public:
    int mySqrt(int n) {
     int l=0;
      int r=n;
      int ans=0;
      while(l<=r){
        long long  m=l+(r-l)/2;
        
        if( m*m <=n){
            l=m+1;
            ans=m;
        }else{
            r=m-1;
        }
      }
      return ans;
    } 
    
};