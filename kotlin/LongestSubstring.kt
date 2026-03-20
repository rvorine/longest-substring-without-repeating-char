fun lengthOfLongestSubstring(s: String): Int {
    val map = HashMap<Char, Int>()
    var maxLen = 0
    var left = 0

    for (right in s.indices) {
        val c = s[right]
        val prev = map[c]
        if (prev != null && prev >= left) {
            left = prev + 1
        }
        map[c] = right
        val cur = right - left + 1
        if (cur > maxLen) maxLen = cur
    }

    return maxLen
}

fun main() {
    println(lengthOfLongestSubstring("abcabcbb")) // 3
    println(lengthOfLongestSubstring("bbbbb"))    // 1
    println(lengthOfLongestSubstring("pwwkew"))   // 3
    println(lengthOfLongestSubstring(""))         // 0
}
