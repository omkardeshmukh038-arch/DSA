class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {

        unordered_map<char,unordered_set<char>> mp;

        for(int i = 0; i < mappings.size(); i++){
            mp[mappings[i][0]].insert(mappings[i][1]);
        }

        int len = sub.length();

        for(int i=0; i<=s.length()-sub.length(); i++){
            string temp = s.substr(i,sub.length());
            bool ans = true;
            for(int i=0; i<temp.length(); i++){
                if(temp[i] == sub[i]){
                    continue;
                }
                if(mp[sub[i]].count(temp[i])){
                    continue;
                }

                ans = false;
                break;

            }
            if(ans){
                return true;
            }

        }

        return false;
        
    }
};