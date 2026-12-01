#define ul unsigned long

class Solution {
    unordered_set<ul> seen;
public:
    void dfs(ul i, vector<int>& nums, bitset<10> idxs) {
        seen.insert(idxs.to_ulong());
        if (i == nums.size())
            return;

        bitset<10> other = idxs;
        other.set(i);

        dfs(i+1, nums, other);
        dfs(i+1, nums, idxs);
    }

    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> result;
        dfs(0, nums, 0);

        for (const ul &n : seen) {
            vector<int> subset;
            for (int i=0;i<nums.size();i++)
                if ((n >> i) & 1)
                    subset.push_back(nums[i]);
            result.push_back(subset);
        }

        return result;
    }
};
