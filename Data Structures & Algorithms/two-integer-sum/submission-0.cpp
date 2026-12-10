#include <unordered_map>
#include <utility>

class Solution {

public:
    vector<int> twoSum(vector<int>& nums, int target) {
        // targets: map key is the target, map value is the index desiring that target
        std::unordered_map<int, int> targets = {};
        for (int i = 0 ; i < nums.size() ; i++) {
            if (targets.contains(nums[i])){
                return {targets[nums[i]], i};
            }
            targets[target - nums[i]] = i;
        }
    }
};
