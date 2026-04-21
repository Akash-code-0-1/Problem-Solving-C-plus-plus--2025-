#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void backtrack(vector<int>& candidates, int target, int idx,
                   vector<int>& comb, vector<vector<int>>& res) {
        
        if (target == 0) {
            res.push_back(comb);
            return;
        }

        if (target < 0 || idx >= candidates.size()) {
            return;
        }

        // take
        comb.push_back(candidates[idx]);
        backtrack(candidates, target - candidates[idx], idx, comb, res);
        comb.pop_back();

        // skip
        backtrack(candidates, target, idx + 1, comb, res);
    }

    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> res;
        vector<int> comb;

        backtrack(candidates, target, 0, comb, res);
        return res;
    }
};

int main() {
    Solution sol;

    vector<int> candidates = {2, 3, 6, 7};
    int target = 7;

    vector<vector<int>> ans = sol.combinationSum(candidates, target);

    return 0;
}