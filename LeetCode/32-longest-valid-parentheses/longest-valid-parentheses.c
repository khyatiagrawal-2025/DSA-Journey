int longestValidParentheses(char* s) {

    int left = 0, right = 0;
    int max = 0;
    int i;

    // Left to right
    for (i = 0; s[i] != '\0'; i++) {

        if (s[i] == '(')
            left++;
        else
            right++;

        if (left == right) {
            if (2 * right > max)
                max = 2 * right;
        }
        else if (right > left) {
            left = right = 0;
        }
    }

    left = right = 0;

    // Right to left
    for (i = i - 1; i >= 0; i--) {

        if (s[i] == '(')
            left++;
        else
            right++;

        if (left == right) {
            if (2 * left > max)
                max = 2 * left;
        }
        else if (left > right) {
            left = right = 0;
        }
    }

    return max;
}