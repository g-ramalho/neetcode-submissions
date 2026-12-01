class Solution {
public:
    int subsetXORSum(vector<int>& nums) {
        return reduce(
            nums.begin(),
            nums.end(),
            0,
            bit_or<int>()
        ) << (nums.size() - 1);
    }
};