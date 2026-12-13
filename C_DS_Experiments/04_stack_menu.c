#include <stdio.h>
#define MAX 100
int main(void) {
    int s[MAX], top = -1, ch, x, i;
    do {
        printf("\n1.Push 2.Pop 3.Peek 4.Display 0.Exit\nChoice: ");
        scanf("%d", &ch);
        switch (ch) {
        case 1:
            if (top == MAX - 1) {
                printf("Overflow\n");
            } else {
                printf("Value: ");
                scanf("%d", &x);
                s[++top] = x;
            }
            break;
        case 2:
            if (top < 0) {
                printf("Underflow\n");
            } else {
                printf("Popped %d\n", s[top--]);
            }
            break;
        case 3:
            if (top < 0) {
                printf("Empty\n");
            } else {
                printf("Top: %d\n", s[top]);
            }
            break;
        case 4:
            for (i = top; i >= 0; i--) {
                printf("%d\n", s[i]);
            }
            if (top < 0) {
                printf("Empty\n");
            }
        }
    } while (ch);
    return 0;
}
