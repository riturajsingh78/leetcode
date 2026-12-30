class Solution {
public:
    int maxPower(string nums) {
        
        
        int n = nums.size();
        int count = 0;
        int max_count=0;
        int i =0, j=0;
        while(j < n){
            if(nums[i] == nums[j]){
                count++;
                j++;
             max_count = max(count,max_count);
            }
            else{
                count = 0;
                i=j;
               
            }
        }
        return max_count;
    }
};