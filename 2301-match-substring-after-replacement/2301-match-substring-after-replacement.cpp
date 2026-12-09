class Solution {
public:
    bool sol(int i, string& s, string& sub,
             unordered_map<char, vector<char>>& mp) {
        int k = sub.size();
        for (int j = i; j < i + k; j++) {
            if (s[j] != sub[j - i]) {
                if (mp.find(sub[j - i]) != mp.end()) {
                    int f = 0;
                    for (char ch : mp[sub[j - i]]) {
                        if (ch == s[j]) {
                            f = 1;
                            break;
                        }
                    }
                    if (f == 0) {
                        return false;
                    }
                } else {
                    return false;
                }
            }
        }
        return true;
    }
    bool matchReplacement(string s, string sub,
                          vector<vector<char>>& mappings) {
        unordered_map<char, vector<char>> mp;
        for (int i = 0; i < mappings.size(); i++) {
            mp[mappings[i][0]].push_back(mappings[i][1]);
        }
        int k = sub.size();
        for (int i = 0; i + k <=s.size(); i++) {
            if (sol(i, s, sub, mp)) {
                return true;
            }
        }
        return false;
    }
};