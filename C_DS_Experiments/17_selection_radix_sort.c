#include <stdio.h>
#define MAX 100
void show(int a[], int n) {
    int i;
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
}
void selection(int a[], int n) {
    int i, j, m, t;
    for (i = 0; i < n - 1; i++) {
        m = i;
        for (j = i + 1; j < n; j++) {
            if (a[j] < a[m]) {
                m = j;
            }
        }
        t = a[i];
        a[i] = a[m];
        a[m] = t;
    }
}
void radix(int a[], int n) {
    int out[MAX], count[10], i, d, exp = 1, max = 0;
    for (i = 0; i < n; i++) {
        if (a[i] < 0) {
            printf("Radix sort requires non-negative values\n");
            return;
        }
        if (a[i] > max) {
            max = a[i];
        }
    }
    while (max / exp > 0) {
        for (i = 0; i < 10; i++) {
            count[i] = 0;
        }
        for (i = 0; i < n; i++) {
            count[(a[i] / exp) % 10]++;
        }
        for (i = 1; i < 10; i++) {
            count[i] += count[i - 1];
        }
        for (i = n - 1; i >= 0; i--) {
            d = (a[i] / exp) % 10;
            out[--count[d]] = a[i];
        }
        for (i = 0; i < n; i++) {
            a[i] = out[i];
        }
        if (exp > max / 10) {
            break;
        }
        exp *= 10;
    }
}
int main(void) {
    int a[MAX], n, i, ch;
    do {
        printf("\n1.Selection sort 2.Radix sort 0.Exit\nChoice: ");
        scanf("%d", &ch);
        if (ch == 1 || ch == 2) {
            printf("Number of elements (1-%d): ", MAX);
            scanf("%d", &n);
            if (n < 1 || n > MAX) {
                continue;
            }
            printf("Enter values: ");
            for (i = 0; i < n; i++) {
                scanf("%d", &a[i]);
            }
            if (ch == 1) {
                selection(a, n);
            } else {
                radix(a, n);
            }
            show(a, n);
        }
    } while (ch);
    return 0;
}
