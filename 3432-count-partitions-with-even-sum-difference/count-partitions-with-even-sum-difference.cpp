class Solution {
public:
    int countPartitions(vector<int>& nums) {
        int sum=0;
        for(int num:nums) sum+=num;
        // Moving an element across the split changes the difference by twice its value.
        return sum%2==0 ? nums.size()-1 : 0;
    }
};
