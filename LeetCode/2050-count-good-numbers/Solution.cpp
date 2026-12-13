class Solution {
    static constexpr long long MOD = 1000000007LL;

    void exp(long long num,long long nums,long long pow,long long& ans){
        if(pow==0){
            ans=1%MOD;
            return;
        }
        long long half = 0;
        exp(num, nums, pow / 2, half);

        if (pow % 2 == 0) {
            ans = (half * half) % MOD;
        } else {
            ans = (((half * half) % MOD) * (nums % MOD)) % MOD;
        }
    }
public:
    int countGoodNumbers(long long n) {
        long long ans=0;
        long long even=(n+1)/2;
        long long odd=n/2;

        exp(5,5,even,ans);
        long long answer=ans%MOD;

        ans=0;
        exp(4,4,odd,ans);
        answer=(answer*(ans%MOD))%MOD;

        return (int)answer;
    }
};