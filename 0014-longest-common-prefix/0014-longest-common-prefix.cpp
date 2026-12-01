class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string prefix{};
        int i = 0;
        while (1) {
            for (auto const &str : strs) {
                if (i >= str.size()) { return prefix; }
                if (strs[0][i] != str[i]) { return prefix; }
            }
            prefix += strs[0][i];
            i++;
        }
        return prefix;
    }
};