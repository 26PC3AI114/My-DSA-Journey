
#include <stdlib.h>
#include <string.h>

char* longestPalindrome(char* s) {
    int n = strlen(s);

    if (n == 0) {
        char* ans = malloc(1);
        ans[0] = '\0';
        return ans;
    }

    int start = 0, maxLen = 1;

    for (int k = 0; k < n; k++) {
        int left = k, right = k;

        while (left >= 0 && right < n &&
               s[left] == s[right]) {
            if (right - left + 1 > maxLen) {
                start = left;
                maxLen = right - left + 1;
            }
            left--;
            right++;
        }

        left = k;
        right = k + 1;

        while (left >= 0 && right < n &&
               s[left] == s[right]) {
            if (right - left + 1 > maxLen) {
                start = left;
                maxLen = right - left + 1;
            }
            left--;
            right++;
        }
    }

    char* result = malloc(maxLen + 1);
    strncpy(result, s + start, maxLen);
    result[maxLen] = '\0';

    return result;
}
