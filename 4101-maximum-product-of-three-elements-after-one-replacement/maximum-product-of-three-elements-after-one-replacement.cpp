class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        
        long long highest = 0;
        long long secondhighest = 0;

        for(int i=0; i<nums.size(); i++){
            long long temp = abs((long long )nums[i]);
            if(temp >= highest){
                secondhighest = highest;
                highest = temp;
                
            }else if(temp > secondhighest){
                secondhighest = temp;
            }
        }

        return highest * secondhighest * 100000LL;
    }
};