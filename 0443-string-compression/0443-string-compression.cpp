class Solution {
public:
    int compress(vector<char>& chars) {
        /// first find unique character 
        int n = chars.size();
        int idx =0;
        int i = 0;
        

        while( i < n){
         int count = 0;
         char curr_char = chars[i];
         // find count of duplicates
         while(i < n && chars[i] == curr_char){
            count++;
            i++;
         }
         
            // now do assign work
            chars[idx] = curr_char;
            idx++;
            if(count > 1){
                string count_str = to_string(count);
                for( char &ch : count_str){
                    chars[idx] = ch;
                    idx++;
                }
            }
           
        }
     return idx;

    }
};