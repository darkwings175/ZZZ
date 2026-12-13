#include <stdio.h>
#define MAX 100
void bubble(int a[], int n) {
    int i, j, t, sw;
    for (i = 0; i < n - 1; i++) {
        sw = 0;
        for (j = 0; j < n - i - 1; j++) {
            if (a[j] > a[j + 1]) {
                t = a[j];
                a[j] = a[j + 1];
                a[j + 1] = t;
                sw = 1;
            }
        }
        if (!sw) {
            break;
        }
    }
}
void insertion(int a[], int n) {
    int i, j, x;
    for (i = 1; i < n; i++) {
        x = a[i];
        j = i - 1;
        while (j >= 0 && a[j] > x) {
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = x;
    }
}
int main(void) {
    int a[MAX], n, i, ch;
    do {
        printf("\n1.Advanced bubble sort 2.Insertion sort 0.Exit\nChoice: ");
        scanf("%d", &ch);
        if (ch == 1 || ch == 2) {
            printf("Count: ");
            scanf("%d", &n);
            if (n < 0 || n > MAX) {
                continue;
            }
            for (i = 0; i < n; i++) {
                scanf("%d", &a[i]);
            }
            if (ch == 1) {
                bubble(a, n);
            } else {
                insertion(a, n);
            }
            for (i = 0; i < n; i++) {
                printf("%d ", a[i]);
            }
            printf("\n");
        }
    } while (ch);
    return 0;
}
