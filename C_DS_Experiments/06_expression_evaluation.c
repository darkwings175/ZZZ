#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#define MAX 200
int powerInt(int a, int b) {
    int r = 1;
    while (b-- > 0) {
        r *= a;
    }
    return r;
}
int calc(int a, int b, char o) {
    switch (o) {
    case '+':
        return a + b;
    case '-':
        return a - b;
    case '*':
        return a * b;
    case '/':
        return b ? a / b : 0;
    case '^':
        return powerInt(a, b);
    }
    return 0;
}
int main(void) {
    char s[MAX];
    int st[MAX], top = -1, i, n, a, b, ch;
    do {
        printf("\n1.Evaluate postfix 2.Evaluate prefix 0.Exit\nChoice: ");
        scanf("%d", &ch);
        if (ch == 1 || ch == 2) {
            printf("Enter expression (single digit operands, no spaces): ");
            scanf("%199s", s);
            n = (int)strlen(s);
            for (i = 0; i < n; i++) {
                int k = ch == 1 ? i : n - 1 - i;
                char c = s[k];
                if (c >= '0' && c <= '9') {
                    st[++top] = c - '0';
                } else if (c == '+' || c == '-' || c == '*' || c == '/' ||
                           c == '^') {
                    if (top < 1) {
                        printf("Invalid expression\n");
                        break;
                    }
                    if (ch == 1) {
                        b = st[top--];
                        a = st[top--];
                    } else {
                        a = st[top--];
                        b = st[top--];
                    }
                    st[++top] = calc(a, b, c);
                } else {
                    printf("Invalid symbol\n");
                    break;
                }
            }
            if (i == n && top == 0) {
                printf("Result: %d\n", st[top]);
            } else if (i == n) {
                printf("Invalid expression\n");
            }
            top = -1;
        }
    } while (ch);
    return 0;
}
