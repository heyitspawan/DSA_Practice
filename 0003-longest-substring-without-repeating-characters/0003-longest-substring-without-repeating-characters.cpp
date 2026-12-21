class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size();
        int j = 0;
        unordered_map<char, int> mp;
        int res = 0;
        for (int i = 0; i < n; i++) {
            mp[s[i]]++;
            if (mp[s[i]] > 1) {
                while (j < n && !mp.empty() && mp[s[i]] > 1) {
                    mp[s[j]]--;
                    if (mp[s[j]] == 0) {
                        mp.erase(s[j]);
                    }
                    j++;
                }
            }
            res = max(res, i-j + 1);
        }
        return res;
    }
};