#include <stdio.h>
#include <string.h>

int lengthOfLongestSubstring(const char *s) {
    int lastIndex[256];
    memset(lastIndex, -1, sizeof(lastIndex));

    int maxLen = 0;
    int left = 0;
    int len = (int)strlen(s);

    for (int right = 0; right < len; right++) {
        unsigned char c = (unsigned char)s[right];
        if (lastIndex[c] >= left) {
            left = lastIndex[c] + 1;
        }
        lastIndex[c] = right;
        int cur = right - left + 1;
        if (cur > maxLen) {
            maxLen = cur;
        }
    }

    return maxLen;
}

int main(void) {
    printf("%d\n", lengthOfLongestSubstring("abcabcbb")); // 3
    printf("%d\n", lengthOfLongestSubstring("bbbbb"));    // 1
    printf("%d\n", lengthOfLongestSubstring("pwwkew"));   // 3
    printf("%d\n", lengthOfLongestSubstring(""));         // 0
    return 0;
}
