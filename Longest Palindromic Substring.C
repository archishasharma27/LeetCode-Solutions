char* longestPalindrome(char* s) {
    int n = strlen(s);
    int start = 0, max = 1;

    for(int i = 0; i < n; i++) {
        int l = i, r = i;

        while(l >= 0 && r < n && s[l] == s[r]) {
            if(r-l+1 > max) {
                start = l;
                max = r-l+1;
            }
            l--;
            r++;
        }

        l = i;
        r = i+1;

        while(l >= 0 && r < n && s[l] == s[r]) {
            if(r-l+1 > max) {
                start = l;
                max = r-l+1;
            }
            l--;
            r++;
        }
    }

    char* ans = malloc(max + 1);
    strncpy(ans, s + start, max);
    ans[max] = '\0';

    return ans;
}
