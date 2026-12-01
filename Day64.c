Q114: Write a program to take a string s as input. The task is to find the length of the longest substring without repeating characters. Print the length as output.

/*
Sample Test Cases:
Input 1:
s = "abcabcbb"
Output 1:
3

Input 2:
s = "bbbbb"
Output 2:
1

Input 3:
s = "pwwkew"
Output 3:
3

*/
#include <stdio.h>
int lengthOfLongestSubstring(char *s) {
    int n = 0;
    while (s[n] != '\0') {
        n++;
    }

    int maxLength = 0;
    for (int i = 0; i < n; i++) {
        int seen[256] = {0}; // Array to track seen characters
        int currentLength = 0;

        for (int j = i; j < n; j++) {
            if (seen[(unsigned char)s[j]] == 1) {
                break; // Character already seen, break the inner loop
            }
            seen[(unsigned char)s[j]] = 1; // Mark character as seen
            currentLength++;
        }
        if (currentLength > maxLength) {
            maxLength = currentLength; // Update maxLength if currentLength is greater
        }
    }
    return maxLength;
}