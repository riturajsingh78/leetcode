class Solution {
public:
    string reverseWords(string s) {

        int n = s.size();
        int i = n - 1, j = n - 1;
        string ans;

        while (j >= 0) {

            while (j >= 0 && s[j] == ' ') {
                j--;
            }

            if (j < 0) break;

            i = j;

            while (j >= 0 && s[j] != ' ') {
                j--;
            }

            for (int k = j + 1; k <= i; k++) {
                ans.push_back(s[k]);
            }

            int temp = j;
            while (temp >= 0 && s[temp] == ' ') {
                temp--;
            }

            if (temp >= 0) {
                ans.push_back(' ');
            }
        }

        return ans;
    
    }
};