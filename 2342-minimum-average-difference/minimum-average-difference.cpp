class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        vector<long long> pre(nums.size());

        pre[0] = nums[0];
        for(int i=1; i <nums.size(); i++){
            pre[i] = pre[i-1] + nums[i];
        }

        int avg = INT_MAX;
        int indx = 0;
        int n = pre.size();
        int leftavg = 0;
        int rightavg = 0;
        for(int i=0; i<pre.size(); i++){
            if(i == n-1){
                rightavg = 0;
            }else{
                rightavg = (pre[n-1]-pre[i])/(n-i-1);
            }
            if(i == 0){
                leftavg = nums[i];
            }else{
                leftavg = pre[i] / (i+1);
            }

            int temp = abs(leftavg - rightavg);
            if(temp < avg ){
                indx = i;
                avg = temp;
            }

        }

        return indx;
        
    }
};