class Solution {
public:
    int maxSubArray(vector<int>& nums) {

        int max_Number=INT_MIN;
        int sum=0;
        const int size=nums.size();

        for(int i=0;i<size;i++){
            sum+=nums[i];
            if(sum>max_Number){
                max_Number=sum;
            }
            if(sum<0)sum=0;
        }
        return max_Number;

    }
};
