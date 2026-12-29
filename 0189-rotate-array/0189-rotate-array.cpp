class Solution {
public:
    vector<int> ans(vector<int>& nums, int &k){
       int n = nums.size();
       int m = k;
        
        int i = n-k;
        vector<int> temp;
        while( k != 0){
            temp.push_back(nums[i]);
             k--;
             i++;
           
        }
        for(int j = 0; j <= n-m-1; j++){
            temp.push_back(nums[j]);
        }

        return temp;
    }
    void rotate(vector<int>& nums, int k) {
      int n = nums.size();

      if( k > n){
        k = k%n;
      }
      vector<int> temp = ans(nums, k);

        nums = temp;

    }
};