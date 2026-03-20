using System;
using System.Collections.Generic;

class LongestSubstring
{
    public static int LengthOfLongestSubstring(string s)
    {
        var map = new Dictionary<char, int>();
        int maxLen = 0;
        int left = 0;

        for (int right = 0; right < s.Length; right++)
        {
            char c = s[right];
            if (map.TryGetValue(c, out int idx) && idx >= left)
            {
                left = idx + 1;
            }
            map[c] = right;
            maxLen = Math.Max(maxLen, right - left + 1);
        }

        return maxLen;
    }

    static void Main()
    {
        Console.WriteLine(LengthOfLongestSubstring("abcabcbb")); // 3
        Console.WriteLine(LengthOfLongestSubstring("bbbbb"));    // 1
        Console.WriteLine(LengthOfLongestSubstring("pwwkew"));   // 3
        Console.WriteLine(LengthOfLongestSubstring(""));         // 0
    }
}
