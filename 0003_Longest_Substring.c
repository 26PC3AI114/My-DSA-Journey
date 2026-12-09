
int lengthOfLongestSubstring(char* s) {
    int last[256];
    for (int i = 0; i < 256; i++)
        last[i] = -1;

    int start = 0, max = 0;

    for (int i = 0; s[i] != '\0'; i++) {
        unsigned char ch = s[i];

        if (last[ch] >= start)
            start = last[ch] + 1;

        last[ch] = i;

        if (i - start + 1 > max)
            max = i - start + 1;
    }

    return max;
}
