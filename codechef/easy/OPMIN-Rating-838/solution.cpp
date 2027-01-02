class Solution {
public:
    int countNonMinimum(vector<int>& nums) {
        // write your code here 
       int n = nums.size();
       int count = 0;
       int min = INT_MAX;
       for(int i=0;i<n;i++){
           if(nums[i]<min){
               min = nums[i];
           }
       }
       for(int i=0;i<n;i++){
           if(nums[i]>min){
               count++;
           }
       }
       return count;
    }
};
