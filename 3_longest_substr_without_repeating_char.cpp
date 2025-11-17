/*                                                          My solution (TC: O(n^2), SC: O(n))
class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        if(s.length()==0) return 0;
        int max_length=0;
        string s1;
        for(int i=0; i<s.length(); i++){
            if(s1.find(s[i])==string::npos) {
                s1.push_back(s[i]);
                max_length=max(max_length, (int)s1.length());
            }
            else {
                max_length=max(max_length, (int)s1.length());
                size_t pos=s1.find(s[i]);
                s1.erase(0,pos+1);
                s1.push_back(s[i]);
            }
        }
          return max_length; 
    }
};*/

/*                                                        Optimized solution (TC: O(n), SC: Space: O(min(n, m))
                                                        n = length of string, m = size of alphabet (e.g., 256 for ASCII).          
class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int> lastSeen;
        int max_len = 0;
        int left = 0;

        for (int right = 0; right < s.length(); ++right) {
            char ch = s[right];
            
            // If character seen and its last position is inside current window
            if (lastSeen.find(ch) != lastSeen.end() && lastSeen[ch] >= left) {
                left = lastSeen[ch] + 1;
            }

            lastSeen[ch] = right;  // update latest index
            max_len = max(max_len, right - left + 1);
        }

        return max_len;
    }
};
*/