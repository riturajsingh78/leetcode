class Solution {
public:
    int characterReplacement(string s, int k) {
         int left = 0;
        int maxi = 0;
        int res = 0;

        unordered_map<char, int> mp;

        for(int right = 0; right < s.size(); right++) {

            mp[s[right]]++;

            maxi = max(maxi, mp[s[right]]);

            while((right - left + 1) - maxi > k) {

                mp[s[left]]--;
                left++;
            }

            res = max(res, right - left + 1);
        }

        return res;
    }
};