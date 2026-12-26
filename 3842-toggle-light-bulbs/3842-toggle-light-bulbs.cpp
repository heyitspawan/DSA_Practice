class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        sort(bulbs.begin(),bulbs.end());
        vector<int>res;
        int i=0;
        int n=bulbs.size();
        while(i<bulbs.size()){
            int c=1;
            while(i+1<n && bulbs[i]==bulbs[i+1]){
                c++;
                i++;
            }
            if(c%2!=0){
                res.push_back(bulbs[i]);
            }
            i++;
        }
        return res;
    }
};