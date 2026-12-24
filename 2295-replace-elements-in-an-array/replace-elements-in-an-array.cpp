class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> pos;
        int n=nums.size();
        for(int i=0;i<n;i++) pos[nums[i]]=i;
        for(auto &op:operations){
            int index=pos[op[0]];
            pos.erase(op[0]);
            nums[index]=op[1];
            pos[op[1]]=index;
        }
        return nums;
    }
};
