#include <stdio.h>
#include <ctype.h>
#define MAX 200
int prec(char c) {
    if (c == '^') {
        return 3;
    }
    if (c == '*' || c == '/') {
        return 2;
    }
    if (c == '+' || c == '-') {
        return 1;
    }
    return 0;
}
int main(void) {
    char in[MAX], st[MAX], out[MAX], c;
    int i = 0, j = 0, t = -1;
    printf("Infix (no spaces): ");
    scanf("%199s", in);
    while ((c = in[i++]) != '\0') {
        if (isalnum((unsigned char)c)) {
            out[j++] = c;
        } else if (c == '(') {
            st[++t] = c;
        } else if (c == ')') {
            while (t >= 0 && st[t] != '(') {
                out[j++] = st[t--];
            }
            if (t >= 0) {
                t--;
            }
        } else if (prec(c)) {
            while (t >= 0 && st[t] != '(' &&
                   (prec(st[t]) > prec(c) ||
                    (prec(st[t]) == prec(c) && c != '^'))) {
                out[j++] = st[t--];
            }
            st[++t] = c;
        } else {
            printf("Invalid character\n");
            return 1;
        }
    }
    while (t >= 0) {
        out[j++] = st[t--];
    }
    out[j] = '\0';
    printf("Postfix: %s\n", out);
    return 0;
}
