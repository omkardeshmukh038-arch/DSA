class Solution {
public:
    int digit(int n){
        int sum = 0;
        while(n != 0){
            sum += n % 10;
            n /= 10;
        }
        return sum;
    }
    long long countPairs(vector<int>& nums, int d) {
        vector<int> ans;
        for(int i=0; i<nums.size(); i++){
            ans.push_back(digit(nums[i]));
        }

        map<int,int> mp;
        long long count = 0;
        for(int i=d; i<ans.size(); i++){
            mp[ans[i-d]]++;
            count += mp[ans[i]];
        }

        return count;
    }
};