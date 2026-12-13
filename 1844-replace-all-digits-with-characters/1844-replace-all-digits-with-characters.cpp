class Solution {
public:
    void shifti(char& a, char &b){
           b=(char)(a+b-'0');
           return ;
    }
    string replaceDigits(string s) {
        if(s.size()<=1){
            return s;
        }
        for(int i=1;i<s.size();i+=2){
            shifti(s[i-1],s[i]);
        }
        return s;
    }
};