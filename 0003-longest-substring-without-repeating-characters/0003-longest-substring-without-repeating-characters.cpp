class Solution {
public:
    int lengthOfLongestSubstring(string s) {

        int n = s.size();
        int maxi = 0;
        unordered_set<char> st;

       int right = 0;
       int left = 0;
       
          while(right < n){
            if(st.find(s[right] )!= st.end()){
                st.erase(s[left]);
                left++;
            }
         
            else {
                st.insert(s[right]);
                maxi = max(maxi , right-left +1);
                right++;
            }
       
        
       }
       return maxi;
    }
};