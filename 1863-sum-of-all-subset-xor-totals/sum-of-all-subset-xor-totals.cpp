class Solution {
public:
    int subsetXORSum(vector<int>& nums) {
        int bits=0;
        for(int num:nums) bits|=num;
        // Each bit present in nums contributes to half of the subsets.
        return bits<<(nums.size()-1);
    }
};
