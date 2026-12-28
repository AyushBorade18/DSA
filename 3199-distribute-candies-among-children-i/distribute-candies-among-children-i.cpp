class Solution {
public:
    long long nCr(int n,int r){
        if(n<r || n<0) return 0;

        long long ans=1;
        for(int i=1;i<=r;i++){
            ans=ans*(n-i+1)/i;
        }
        return ans;
    }

    int distributeCandies(int n, int limit) {
        if(n>3*limit) return 0;

        return nCr(n+2,2)
             -3*nCr(n-limit+1,2)
             +3*nCr(n-2*limit,2)
             -nCr(n-3*limit-1,2);
    }
};