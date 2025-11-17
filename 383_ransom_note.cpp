#include<iostream>
using namespace std;
#include <vector>                                 // works only for lowercase letters
                                                  //Optimized solution for the Ransom Note problem
class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        vector<int> freq(26, 0);  // Frequency array for 'a' to 'z'

        // Count each character in magazine
        for (char ch : magazine) {
            freq[ch - 'a']++;
        }

        // Check if ransomNote characters are available
        for (char ch : ransomNote) {
            if (freq[ch - 'a'] == 0) {
                return false;  // Not enough of this char
            }
            freq[ch - 'a']--;  // Use the character
        }

        return true;
    }
};
int main() {
    Solution solution;
    string ransomNote = "a";
    string magazine = "b";
    bool result = solution.canConstruct(ransomNote, magazine);
    cout << (result ? "true" : "false") << endl;
    return 0;
}

                                                       //My solution
class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
    for(auto it: ransomNote) {
        if(magazine.find(it)== string::npos) {
            return false;
        }
        else magazine.erase(magazine.find(it),1);
    }
    return true;
    }
}; // Here, 'it' is of char data type, not index/position or iterator.
// That's why .erase() does not take 'it' by itself as input.