/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
 /*
void solve(int n, int open, int close, int pos,
           char* temp, char** ans, int* returnSize) {

    // Base case
    if (pos == 2 * n) {
        temp[pos] = '\0';

        ans[*returnSize] = malloc((2 * n + 1) * sizeof(char));

        strcpy(ans[*returnSize], temp);

        (*returnSize)++;
        return;
    }

    // Add opening bracket
    if (open < n) {
        temp[pos] = '(';

        solve(n, open + 1, close, pos + 1,
              temp, ans, returnSize);
    }

    // Add closing bracket
    if (close < open) {
        temp[pos] = ')';

        solve(n, open, close + 1, pos + 1,
              temp, ans, returnSize);
    }
}

char** generateParenthesis(int n, int* returnSize) {

    char** ans = malloc(1430 * sizeof(char*));
    char temp[17];

    *returnSize = 0;

    solve(n, 0, 0, 0, temp, ans, returnSize);

    return ans;
}

*/

char** generateParenthesis(int n, int* returnSize) {

    char** ans = malloc(1430 * sizeof(char*));
    *returnSize = 0;

    for (int i = 0; i < (1 << (2*n)); i++) {

        char temp[17];
        int open = 0;
        int valid = 1;

        for (int j = 0; j < 2*n; j++) {

            if ((i >> j) & 1) {
                temp[j] = '(';
                open++;
            }
            else {
                temp[j] = ')';
                open--;
            }

            if (open < 0) {
                valid = 0;
                break;
            }
        }

        if (valid == 1 && open == 0) {

            temp[2*n] = '\0';

            ans[*returnSize] = malloc(2*n + 1);
            strcpy(ans[*returnSize], temp);

            (*returnSize)++;
        }
    }

    return ans;
}