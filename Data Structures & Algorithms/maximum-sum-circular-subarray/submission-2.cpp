class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        
        int max_Sum=INT_MIN;
        int min_Sum=INT_MAX;

        int total_Sum=0;

        int current_Min=0;
        int current_Max=0;

        const int size=nums.size();

        for(int i=0;i<size;i++){

            current_Min+=nums[i];
            current_Max+=nums[i];
            total_Sum+=nums[i];

            max_Sum=max(max_Sum,current_Max);
            min_Sum=min(min_Sum,current_Min);

            if(current_Max<0)current_Max=0;
            if(current_Min>0)current_Min=0;
          
        }
if(max_Sum<0)return max_Sum;
        return max(max_Sum,total_Sum-min_Sum);
      
    }
};