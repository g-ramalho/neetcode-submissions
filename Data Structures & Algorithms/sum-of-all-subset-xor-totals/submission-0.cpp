class Solution {
public:
    int dfs(int i, int c, vector<int>& nums) {
        if (i == nums.size())
            return c;
        return dfs(i+1, c, nums) + dfs(i+1, c ^ nums[i], nums);
    }
    int subsetXORSum(vector<int>& nums) {
        return dfs(0, 0, nums);
    }
};