char* removeOuterParentheses(char* s) {

    int open = 0;
    int j = 0;

    for (int i = 0; s[i] != '\0'; i++) {

        if (s[i] == '(') {

            if (open > 0) {
                s[j] = s[i];
                j++;
            }

            open++;
        }
        else {

            open--;

            if (open > 0) {
                s[j] = s[i];
                j++;
            }
        }
    }

    s[j] = '\0';

    return s;
}