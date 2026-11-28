class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {

        map<int,int> mp;
        vector<int> ans;

        for(int i=0; i<nums.size(); i++){
            mp[nums[i]]++;
        }

        multimap<int,int,greater<int>> map;

        for(auto it : mp){
            map.insert({it.second,it.first});
        }
        for(auto it : map){
            if(k == 0){
                break;
            }
            ans.push_back(it.second);
            k--;
        }
        

        return ans;

        
    }
};