class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        
        int n = nums.size();
        int count = 0;
        int max_count=0;
        int i =0, j=0;
        while(j < n){
            if(nums[j] ==1){
                count++;
                i = j;
                j++;
             max_count = max(count,max_count);
            }
 
          
 
            else if(nums[j] != 1){
                count = 0;
                i=j;
                j++;
               
            }
        }
        return max_count;
    }
};