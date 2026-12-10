class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        
        map<int,int> mp;
        for(int i=0; i<nums.size(); i++){
            mp[nums[i]] = i;
        }

        for(int i=0; i<operations.size(); i++){

            int old = operations[i][0];
            int val = operations[i][1];

            int j = mp[old];
            
            nums[j] = val;
            mp.erase(old);

            mp[val] = j;
            
        }

        return nums;
        
    }
};