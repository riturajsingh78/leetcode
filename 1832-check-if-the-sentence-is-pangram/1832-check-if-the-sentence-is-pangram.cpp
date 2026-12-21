class Solution {
public:
    bool checkIfPangram(string sentence) {
         vector<int> seen(26,0);
        int count = 0;
        for(char ch :sentence){
            int index =  ch-'a';
            
            if(seen[index] == 0){
                seen[index]++;
                count++;
            }
        }
            if(count==26) return true;;
        
           return false;
    }
};