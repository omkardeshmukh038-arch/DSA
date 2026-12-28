class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {

        map<char,int> mp1;
        map<char,int> mp2;

        for(int i=0; i<ransomNote.length(); i++){
            mp1[ransomNote[i]]++;
        }

        for(int i=0; i<magazine.length(); i++){
            mp2[magazine[i]]++;
        }

        bool ans = true;

        if(ransomNote.length() <= magazine.length()){

            for(int i=0; i<ransomNote.length(); i++){
                if(mp1[ransomNote[i]] > mp2[ransomNote[i]]){
                    return false;
                }
            }

        }else{
            return false;
        }

        return ans;
        
    }
};