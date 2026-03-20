# Longest Substring Without Repeating Characters

[![Instagram](https://img.shields.io/badge/Instagram-%40lacopydepastel-E4405F?style=for-the-badge&logo=instagram&logoColor=white)](https://www.instagram.com/lacopydepastel)
[![YouTube](https://img.shields.io/badge/YouTube-%40rvorine-FF0000?style=for-the-badge&logo=youtube&logoColor=white)](https://www.youtube.com/@rvorine)

---

## Problem Statement

Given a string `s`, find the length of the **longest substring** without repeating characters.

### Examples

| Input | Output | Explanation |
|-------|--------|-------------|
| `"abcabcbb"` | `3` | `"abc"` is the longest substring without repeating characters |
| `"bbbbb"` | `1` | `"b"` is the only non-repeating character |
| `"pwwkew"` | `3` | `"wke"` is the longest substring without repeating characters |
| `""` | `0` | Empty string has no characters |

### Constraints

- `0 <= s.length <= 5 * 10⁴`
- `s` consists of English letters, digits, symbols and spaces.

---

## Approach — Sliding Window with HashMap

Use two pointers (`left` and `right`) to maintain a window of unique characters.  
A hash map stores the most recent index of each character.  
When a duplicate is found inside the current window, move `left` past the previous occurrence.

**Time Complexity:** O(n)  
**Space Complexity:** O(min(m, n)) where m is the size of the character set

---

## Implementations

| Language | File |
|----------|------|
| Java | [java/LongestSubstring.java](java/LongestSubstring.java) |
| C | [c/longest_substring.c](c/longest_substring.c) |
| C# | [csharp/LongestSubstring.cs](csharp/LongestSubstring.cs) |
| Python | [python/longest_substring.py](python/longest_substring.py) |
| Kotlin | [kotlin/LongestSubstring.kt](kotlin/LongestSubstring.kt) |
| JavaScript | [javascript/longestSubstring.js](javascript/longestSubstring.js) |

---

## How to Run

### Java
```bash
cd java
javac LongestSubstring.java
java LongestSubstring
```

### C
```bash
cd c
gcc longest_substring.c -o longest_substring
./longest_substring
```

### C#
```bash
cd csharp
dotnet run
```

### Python
```bash
cd python
python longest_substring.py
```

### Kotlin
```bash
cd kotlin
kotlinc LongestSubstring.kt -include-runtime -d LongestSubstring.jar
java -jar LongestSubstring.jar
```

### JavaScript
```bash
cd javascript
node longestSubstring.js
```
