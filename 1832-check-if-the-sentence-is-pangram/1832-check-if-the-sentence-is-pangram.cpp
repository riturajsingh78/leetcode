class Solution {
public:
    bool checkIfPangram(string sentence) {
        vector<int> seen(26,0);

        for(char ch :sentence){
            int index =  ch-'a';
            seen[index]++;
        }
        for(int &count :seen){
            if(count==0) return false;
        }
        return true;
    }
};