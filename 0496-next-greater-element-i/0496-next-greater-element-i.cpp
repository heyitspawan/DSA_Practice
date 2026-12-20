class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
     int n=nums2.size();   
    unordered_map<int,int>mp;
     stack<int>st;
     for(int i=0;i<n;i++){
        if(!st.empty()){
            while(!st.empty() && st.top()<nums2[i]){
                int j=st.top();
                st.pop();
                mp[j]=nums2[i];
            }
           
        }
         st.push(nums2[i]);
     }
     vector<int>res;
     for(int i:nums1){
        if(mp.find(i)==mp.end()){
            res.push_back(-1);
        }else{
            res.push_back(mp[i]);
        }
        
     }
     return res;
    }
};