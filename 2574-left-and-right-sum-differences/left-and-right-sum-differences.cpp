class Solution {
public:
    vector<int> leftRightDifference(vector<int>& nums) {
        int left=0, right=0;
        for(int num:nums) right+=num;
        vector<int> ans;
        for(int num:nums){
            right-=num;
            ans.push_back(abs(left-right));
            left+=num;
        }
        return ans;
    }
};
