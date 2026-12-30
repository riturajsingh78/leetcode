class Solution {
public:
    int maxPower(string s) {
        
        
        int n = s.size();
        int count = 0;
        int max_count=0;
        int i =0, j=0;
        while(j < n){
            if(s[i] == s[j]){
                count++;
                j++;
             max_count = max(count,max_count);
            }
            else{
                count = 1;
                i=j;
                j++;
               
            }
        }
        return max_count;
    }
};