class Solution {
public:
    void backtrack(int idx, vector<int>& res, const vector<int>& c, int target, vector<vector<int>>& ans) {
        if (target == 0) {
            ans.push_back(res);
            return;
        }
        for (int i = idx; i < static_cast<int>(c.size()); ++i) {
            if (i > idx && c[i] == c[i - 1]) continue;
            if (c[i] > target) break;

            res.push_back(c[i]);
            backtrack(i + 1, res, c, target - c[i], ans);
            res.pop_back();
        }
    }

    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end());
        vector<vector<int>> ans;
        vector<int> res;
        backtrack(0, res, candidates, target, ans);
        return ans;
    }
};