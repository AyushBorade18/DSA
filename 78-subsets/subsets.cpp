class Solution {
public:
    void fum(int i,vector<int>& arr,int N,vector<int>& ans,vector<vector<int>>& res){
        if(i==N){
            res.push_back(ans);
            return;
        }

        // Take
        ans.push_back(arr[i]);
        fum(i+1,arr,N,ans,res);

        // Not Take
        ans.pop_back();
        fum(i+1,arr,N,ans,res);
    }

    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int> ans;
        vector<vector<int>> res;

        fum(0,nums,nums.size(),ans,res);

        return res;
    }
};