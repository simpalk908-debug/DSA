/*
 * LeetCode 1844 - Replace All Digits with Characters
 * https://leetcode.com/problems/replace-all-digits-with-characters/
 *
 * Given a string whose characters alternate between lowercase letters and
 * digits, replace each digit with the letter that many positions after the
 * letter immediately before it.
 *
 * Example:
 *   s = "a1c1e1" -> "abcdef"
 *
 * Key observation:
 *   Letters are consecutive in the character encoding, so shifting a letter
 *   by digit d is simply letter + d. The input alternates letter, digit,
 *   letter, digit, ...; therefore only odd indices need to be changed.
 *
 * Walk-through for "a1c1e1":
 *   index 1: 'a' + 1 = 'b'  -> "abc1e1"
 *   index 3: 'c' + 1 = 'd'  -> "abcde1"
 *   index 5: 'e' + 1 = 'f'  -> "abcdef"
 *
 * Complexity:
 *   Time:  O(n), one pass through the digit positions.
 *   Space: O(1), the string is modified in place.
 */
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string replaceDigits(string s) {
        for (size_t i = 1; i < s.size(); i += 2) {
            const int shift = s[i] - '0';
            s[i] = static_cast<char>(s[i - 1] + shift);
        }
        return s;
    }
};

int main() {
    return 0;
}
