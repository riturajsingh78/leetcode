class Solution {
public:
    vector<int> ans(vector<int>& nums, int &k){
       int n = nums.size();
       int i = 0;
       int j = n-1;
       // rotate whole array
       while( i<j){
       swap(nums[i],nums[j]);
          i++;
          j--;
       }
        i=0;
        j = k-1;
       while( i<j ){
        swap(nums[i],nums[j]);
        i++;
        j--;
       }
       i = k;
       j = n-1;

       while( i<j ){
        swap(nums[i],nums[j]);
        i++;
        j--;
       }
      
        return nums;
    }
    void rotate(vector<int>& nums, int k) {
      int n = nums.size();

      if( k > n){
        k = k%n;
      }
       ans(nums, k);

        nums;

    }
};