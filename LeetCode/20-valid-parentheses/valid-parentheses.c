#include<stdio.h>

bool isValid(char* s) {
    char stack[10001];
    int top = -1;

    for(int i = 0; s[i] != '\0'; i++) {

        char c = s[i];

        if(c == '(' || c == '[' || c == '{') {
            stack[++top] = c;
        }
        else {
            if(top == -1)
                return false;

            char x = stack[top--];

            if(c == ')' && x != '(')
                return false;

            if(c == ']' && x != '[')
                return false;

            if(c == '}' && x != '{')
                return false;
        }
    }

    return top == -1;
}