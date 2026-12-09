char* convert(char* s, int numRows) {
    int n = strlen(s);

    if(numRows == 1 || numRows >= n)
        return s;

    char *result = malloc(n + 1);
    int index = 0;

    for(int row = 0; row < numRows; row++) {
        int i = row;
        int down = 2 * (numRows - row - 1);
        int up = 2 * row;

        int goingDown = 1;

        while(i < n) {
            result[index++] = s[i];

            int step;

            if(row == 0)
                step = down;
            else if(row == numRows - 1)
                step = up;
            else {
                step = goingDown ? down : up;
                goingDown = !goingDown;
            }

            i += step;
        }
    }

    result[index] = '\0';
    return result;
}
