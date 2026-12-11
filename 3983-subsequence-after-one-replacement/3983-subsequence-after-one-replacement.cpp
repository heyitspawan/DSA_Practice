class Solution {
public:
    bool solv(int a, int b, string& s, string& t) {
        int j = a;
        for (int i = b; i < t.size(); i++) {
            if (j == a) {
                j++;
                if (j >= s.size()) {
                    return true;
                }
                continue;
            }
            if (s[j] == t[i]) {
                j++;
                if (j >= s.size()) {
                    return true;
                }
            }
        }
        return false;
    }
    bool canMakeSubsequence(string s, string t) {
        if (s.size() > t.size()) {
            return false;
        }
        int n = s.size();
        int m = t.size();
        vector<int> pre(n + 1, -1);
        // vector<int> suf(n + 1, -1);
        // suf[n] = m;
        pre[0] = 0;
        int k = 1;
        int j = 0;
        for (int i = 0; i < t.size(); i++) {
            if (s[j] == t[i]) {
                cout << s[j] << i + 1;
                pre[k] = i + 1;
                k++;
                j++;
                if (j >= n) {
                    return true;
                }
            }
        }
        // int n = s.size(), m = t.size();
        vector<int> sufStart(n + 1, -1);
        sufStart[n] = m;

        j = m - 1;
        for (int i = n - 1; i >= 0; --i) {
            while (j >= 0 && t[j] != s[i]) {
                --j;
            }
            if (j < 0) {
                break;
            }
            sufStart[i] = j;
            --j;
        }
        for (int i = 0; i < n; i++) {
            if (pre[i] != -1 && sufStart[i + 1] != -1 &&
                pre[i] < sufStart[i + 1]) {
                return true;
            }
        }
        return false;
    }
};