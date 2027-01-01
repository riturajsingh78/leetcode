class Solution {
public:
vector<int> ans(vector<int>& nums){
   int n = nums.size();
   int no_0 = 0, no_1 = 0, no_2 = 0;

        for(int i = 0; i < n; i++){
            if(nums[i] == 0){
                no_0++;
            }
            else if(nums[i] == 1){
                no_1++;
            }
            else{
                no_2++;
            }
        }


        for(int i = 0; i<n; i++){
            if(i < no_0){
              nums[i] = 0;
            }
            else if(i >= no_0 && i < no_0+no_1 ){
                 nums[i] = 1;
            }
            else{
                nums[i] = 2;
            }
        }

       return  nums;
}
    void sortColors(vector<int>& nums) {
        ans(nums);
    }
};