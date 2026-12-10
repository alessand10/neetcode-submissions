class Solution {
public:
    bool isAnagram(string s, string t) {
        int alphaArrayS[26]{};
        int alphaArrayT[26]{};
        int minLowerCharValue = static_cast<int>('a');

        for (char c : s) alphaArrayS[static_cast<int>(c) - minLowerCharValue]++;
        for (char c : t) alphaArrayT[static_cast<int>(c) - minLowerCharValue]++;

        for (int i = 0 ; i < 26 ; i++) {
            if (alphaArrayS[i] != alphaArrayT[i]) return false;
        }

        return true;
    }
};
