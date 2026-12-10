#include <array>
#include <unordered_map>

class Solution {
public:
    // expects an array where each index corresponds to the count of a lowercase letter
    // [0] -> count of a, [1] -> count of b, ...
    string createDelimitedString(const std::array<int, 26>& numbers) {
        string result = "";

        for (int num : numbers) {
            result += std::to_string(num) + "&";
        }

        return result;
    }


    std::array<int, 26> getCharCounts(string& s) {
        std::array<int, 26> counts{};
        
        for (char c : s) {
            counts[c - 'a']++;
        };

        return counts;
    }

    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        std::unordered_map<string, vector<string>> result = {};

        for (string& s : strs) {
            string delimitedString = createDelimitedString(getCharCounts(s));
            if (!result.contains(delimitedString)) {
                result[delimitedString] = {s};
            }
            else {
                result[delimitedString].push_back(s);
            }
        }

        vector<vector<string>> final = {};
        for (auto& [k, v] : result) {
            final.push_back({});
            for (string& s : v) {
                final[final.size() - 1].push_back(s);
            }
        }

        return final;
    }
};
