# String Encode and Decode Algorithm Summary

## Problem Description

Design an algorithm to encode a list of strings to a single string. The encoded string is then decoded back to the original list of strings.

## Solution Approach

### Encoding
- For each string in the list, add the length of the string, followed by a delimiter '#', followed by the string itself.
- Example: ["neet", "code", "love", "you"] becomes "4#neet4#code4#love3#you"

### Decoding
- Parse the encoded string by identifying the length before each '#' delimiter
- Use that length to extract the exact word that follows
- Move the pointer to the beginning of the next length value
- Repeat until the entire string is processed

## Code Implementation

```cpp
class Solution {
public:
    string encode(vector<string>& strs) {
        string ans = "";
        for(auto x : strs) {
            int s = x.length();
            ans = ans + to_string(s) + '#' + x;
        }
        return ans;
    }

    vector<string> decode(string s) {
        vector<string> ans;
        int n = s.size();
        
        int i = 0;
        while (i < n) {
            // Find the '#' delimiter
            int j = i;
            while (j < n && s[j] != '#') {
                j++;
            }
            
            if (j < n) {
                // Extract the length value
                int len = stoi(s.substr(i, j - i));
                
                // Move past the '#'
                j++;
                
                // Extract the word using the length
                string word = s.substr(j, len);
                ans.push_back(word);
                
                // Move to the position after this word
                i = j + len;
            } else {
                break;
            }
        }
        return ans;
    }
};
```

## Key Insights

1. **Delimiter Usage**: The '#' delimiter separates the length information from the actual string content.

2. **Length Prefixing**: By storing the length before each string, we can precisely extract each word without needing special escape characters for the strings themselves.

3. **substr() Function**: In C++, the `substr(pos, len)` function takes:
   - `pos`: The starting position (0-indexed)
   - `len`: The number of characters to extract (not the ending index)

4. **Flexible Length Handling**: Using `s.substr(i, j - i)` for length extraction handles both single-digit and multi-digit lengths correctly.

## Step-by-Step Example

For the encoded string: "4#neet4#code4#love3#you"

### First Iteration:
- Start at `i = 0`
- Find '#' at position `j = 1`
- Extract length: `"4"` → `len = 4`
- Move past '#' to position `j = 2`
- Extract word: `s.substr(2, 4)` → `"neet"`
- Add "neet" to result
- Move to position `i = 6` (after "neet")

# For our example "4#neet4#code4#love3#you":
When extracting "neet":

Starting position j = 2 (position of 'n')
Length wordLength = 4 (we want 4 characters)
So the call is s.substr(2, 4) which extracts characters at indices 2, 3, 4, and 5
This gives us "neet" (n=2, e=3, e=4, t=5)
If we had done s.substr(2, 6) as you suggested, it would try to extract 6 characters starting from position 2, which would be "neet4#" - that's not what we want.

The important distinction:

substr(start, length) - extracts length characters starting from position start
NOT substr(start, end) - which would extract characters from position start to position end
This is why we use wordLength directly as the second parameter - we're telling substr() exactly how many characters to extract.

# 2nd observation:
* In your example "4#neet4#code4#love3#you", you're right that each length is just a single digit (4, 4, 4, 3). However, the function needs to be robust enough to handle multi-digit lengths as well.

Consider a longer string like "12#HelloWorld!!":

If we only extract s.substr(i, 1), we'd get just "1" instead of "12"
This would make us read only 1 character when we should read 12
That's why we use s.substr(i, j - i) instead:

It extracts all characters from position i up to (but not including) the # character at position j
For single-digit lengths like in your example, j - i equals 1
For double-digit lengths, j - i would equal 2
And so on for larger numbers
This approach works correctly for both:

"4#neet" → extracts "4" because j - i = 1
"12#HelloWorld!!" → extracts "12" because j - i = 2
The code is designed to be flexible and work with words of any length, not just single-digit lengths.

### Second Iteration:
- Start at `i = 6`
- Find '#' at position `j = 7`
- Extract length: `"4"` → `len = 4`
- Move past '#' to position `j = 8`
- Extract word: `s.substr(8, 4)` → `"code"`
- Add "code" to result
- Move to position `i = 12` (after "code")

### Continue similarly for "love" and "you"

## Time and Space Complexity

### Encode Function:
- **Time Complexity**: O(n), where n is the total number of characters across all strings in the input vector.
  - We iterate through each string once and perform constant-time operations for each character.
  
- **Space Complexity**: O(n), where n is the total number of characters across all strings.
  - The encoded string will contain all the original characters plus the length information and delimiters.

### Decode Function:
- **Time Complexity**: O(n), where n is the length of the encoded string.
  - We process each character of the encoded string at most once.
  - The `stoi()` function to convert string to integer takes time proportional to the number of digits, but this is amortized over the entire string.
  
- **Space Complexity**: O(n), where n is the length of the encoded string.
  - The decoded vector will contain approximately the same number of characters as the original encoded string (minus the length information and delimiters).

## Edge Cases and Considerations

1. **Empty Strings**: The algorithm handles empty strings correctly, as they would be encoded as "0#".

2. **Special Characters**: This encoding scheme works with any characters in the original strings, including special characters, as we use length to determine word boundaries.

3. **Multi-digit Lengths**: The algorithm correctly handles strings of any length by extracting the complete length value before the '#' delimiter.

4. **Performance**: For very large strings or a large number of strings, this approach is efficient with linear time complexity.