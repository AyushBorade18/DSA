class Solution {
public:
    void fun(int i,int target, vector<int>& arr, vector<vector<int>> &ans,vector<int> ds){
        if(arr.size()==i){
            if(target == 0){
                ans.push_back(ds);
            }
            return;
        }
        if(target>=arr[i]){
            ds.push_back(arr[i]);
            fun(i,target-arr[i],arr,ans,ds);
            ds.pop_back();
        }
            fun(i+1,target,arr,ans,ds);
    }

   vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<int> ds;
        fun(0,target,candidates,ans,ds);
        return ans;
    }
};