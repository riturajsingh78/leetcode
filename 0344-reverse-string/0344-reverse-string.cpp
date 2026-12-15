class Solution {
public:

    string  revString(vector<char> &s){
       int n = s.size(); 
       int l = 0 , r = n-1;
        
       while(l<r){
          swap(s[l],s[r]);
          l++;
          r--;
       }
       return string(s.begin(),s.end());
    }
    void reverseString(vector<char>& s) {
        
        revString(s);
    }
};