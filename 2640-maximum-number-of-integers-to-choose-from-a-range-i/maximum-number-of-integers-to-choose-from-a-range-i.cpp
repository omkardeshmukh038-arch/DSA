class Solution {
public:
    int maxCount(vector<int>& banned, int n, int maxSum) {
        long long sum = 0;
        int count = 0;
        unordered_set<int> st(banned.begin(),banned.end());

        for(int i=1; i<=n; i++){

            if(!st.count(i)){
                sum += i;
                if(sum <= maxSum){
                    count++;
                }else{
                    sum -= i;
                }
                
            }
        }

        return count;
        
    }
};