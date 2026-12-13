int minSwaps(char* s) {

    int open = 0;

    for (int i = 0; s[i] != '\0'; i++) {

        if (s[i] == '[') {
            open++;
        }
        else if (open > 0) {
            open--;
        }
    }

    return (open + 1) / 2;
}