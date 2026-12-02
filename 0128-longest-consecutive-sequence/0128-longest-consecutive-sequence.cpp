#include <unordered_set>

class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        std::unordered_set<int> s{};
        for (int i = 0; i < nums.size(); i++) {
            s.insert(nums[i]);
        }
        int max_num = 0;
        for (auto start : s) {
            if (s.find(start-1) != s.end()) {
                // Found a prev value, this is not true start
                continue;
            }
            int end = start;
            while (s.find(end+1) != s.end()) {
                end = end+1;
            }
            max_num = max(max_num, end - start + 1);
        }
        return max_num;
    }
};