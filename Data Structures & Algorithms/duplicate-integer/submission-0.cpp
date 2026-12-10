#include <unordered_set>
#include <utility>

class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        std::unordered_set<int> numbers = {};
        std::pair<std::unordered_set<int>::iterator, bool> result = {numbers.end(), false};

        for (int i = 0 ; i < nums.size() ; i++) {
            // Perform insertion
            result = numbers.insert(nums[i]);

            // Check for success
            if (!result.second) return true;
        }

        return false;
    }
};