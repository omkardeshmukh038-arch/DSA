class Solution {
public:
    int countValidStrings(int n, int k) {
        int p = 1;
        int mod = 1000000007;
        long long ans = 1;
        for(int i=0; i<n; i++){
            if(p <= k){
                ans = (ans*26) % mod;
            }else{
                ans = (ans*25) % mod;
            }
            p++;

        }

        return ans;
    }
};