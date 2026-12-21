class Solution {
public:

   
    int maxScore(vector<int>& cardPoints, int k) {
        int n=cardPoints.size();
        int w=n-k;
        int sum=accumulate(cardPoints.begin(),cardPoints.end(),0);
        int res=0;
        int csum=0;
        int c=0;
        int j=0;
        for(int i=0;i<n;i++){
            if(c<w){
                csum+=cardPoints[i];
                c++;
                //res=max(res,sum-csum);

            }else{
                res=max(res,sum-csum);
                csum+=cardPoints[i]-cardPoints[j];
                j++;

            }
        }
           res=max(res,sum-csum);
           return res;
        
    }
};