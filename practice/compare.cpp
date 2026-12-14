#include <algorithm>
#include <array>
#include <cassert>
#include <string>
#include <unordered_map>
using namespace std;
#include "../0003-longest-substring-without-repeating-characters/0003-longest-substring-without-repeating-characters.cpp"

// Store one past the previous position for each byte. O(n) time, O(1) space.
int longest_unique(const string& text) {
    array<int, 256> next{};
    int left = 0, best = 0, right = 0;
    for (unsigned char byte : text) {
        left = max(left, next[byte]);
        next[byte] = ++right;
        best = max(best, right - left);
    }
    return best;
}

int main() {
    Solution submitted;
    for (string text : {"", "a", "abba", "bbbbb", "pwwkew", "abcabcbb", "dvdf"}) {
        assert(longest_unique(text) == submitted.lengthOfLongestSubstring(text));
    }
}
