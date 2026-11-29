class Solution {
public:
    int findMirrorException(vector<int>& nums) {

        for(int i=0; i<nums.size(); i++){
            int count = 0;
            int num = 0;
            int prev = nums[i];
            while(prev != 0){
                num = num * 10 + prev%10;
                prev /= 10;
            }

            for(int j=0; j<nums.size(); j++){
                if(nums[j] != num){
                    count++;
                }
            }   
            if(count == nums.size()){
                return nums[i];
            }
        }

        return -1;
        
    }
};