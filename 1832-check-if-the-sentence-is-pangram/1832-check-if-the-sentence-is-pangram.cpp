class Solution {
public:
    bool checkIfPangram(string sentence) {
        
        unordered_set<int> st;

        for(int i = 0; i < sentence.size(); i++){
            int ascii = int(sentence[i]);
            st.insert(ascii);
        }

        for(int i = 97; i <= 122 ; i++){
            if(st.find(i) != st.end()){
                continue;
            }
            else{
                return false;
            }
        }

        return true;
    }
};