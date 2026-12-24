class Solution {
public:
    int findNumbers(vector<int>& nums) {
        int count=0;
        for(int num:nums){
            int digits=0;
            do{
                digits++;
                num/=10;
            }while(num>0);
            if(digits%2==0) count++;
        }
        return count;
    }
};
