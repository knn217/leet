#include <unordered_map>

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int max_len = 0;
        int start = 0;
        std::unordered_map<char, int> start_map{};
        for (int i=0; i < s.size(); i++){
            char c = s[i];
            auto it = start_map.find(c);
            if (it != start_map.end()) {
                // Found a dupe
                // println("Found a dupe of {} at {}", c, i);
                // changing start position if the dupe is behind current start
                if ((it->second+1) > start) {
                    start = it->second +1;
                }
                // reposition the start map
                start_map[c] = i;
            }
            // reposition the start map
            start_map[c] = i;
            int len = i - start + 1;
            // println("from {} to {}", start, i);
            max_len = max(max_len, len);
        }
        return max_len;
    }
};