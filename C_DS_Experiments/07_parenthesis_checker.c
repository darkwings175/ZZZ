#include <stdio.h>
#define MAX 300
int main(void) {
    char s[MAX], st[MAX], c;
    int i, t = -1, ok = 1;
    printf("Expression: ");
    scanf("%299s", s);
    for (i = 0; s[i]; i++) {
        c = s[i];
        if (c == '(' || c == '[' || c == '{') {
            st[++t] = c;
        } else if (c == ')' || c == ']' || c == '}') {
            if (t < 0) {
                ok = 0;
                break;
            }
            if ((c == ')' && st[t] != '(') || (c == ']' && st[t] != '[') ||
                (c == '}' && st[t] != '{')) {
                ok = 0;
                break;
            }
            t--;
        }
    }
    if (t != -1) {
        ok = 0;
    }
    printf(ok ? "Balanced\n" : "Not balanced\n");
    return 0;
}
