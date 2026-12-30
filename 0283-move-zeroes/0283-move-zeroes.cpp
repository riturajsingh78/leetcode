class Solution {
public:
    vector<int> ans(vector<int>& nums){
        int n = nums.size();
        int i = 0;
        int j = 0;

        while(j < n){
            if(nums[j]!= 0){
                swap(nums[i],nums[j]);
                
                i++;
            }
            j++;
        }
        return nums;
    }
    void moveZeroes(vector<int>& nums) {
        
        ans(nums);
    }
};