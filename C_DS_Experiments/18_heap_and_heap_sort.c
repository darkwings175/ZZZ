#include <stdio.h>
#define MAX 100
void down(int a[], int n, int i) {
    int largest = i, l = 2 * i + 1, r = 2 * i + 2, t;
    if (l < n && a[l] > a[largest]) {
        largest = l;
    }
    if (r < n && a[r] > a[largest]) {
        largest = r;
    }
    if (largest != i) {
        t = a[i];
        a[i] = a[largest];
        a[largest] = t;
        down(a, n, largest);
    }
}
void build(int a[], int n) {
    int i;
    for (i = n / 2 - 1; i >= 0; i--) {
        down(a, n, i);
    }
}
void display(int a[], int n) {
    int i;
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
}
int main(void) {
    int a[MAX], n = 0, ch, x, i, t;
    do {
        printf("\n1.Build heap 2.Insert 3.Delete max 4.Heap sort current "
               "values 5.Display "
               "0.Exit\nChoice: ");
        scanf("%d", &ch);
        if (ch == 1) {
            printf("Count: ");
            scanf("%d", &n);
            if (n < 0 || n > MAX) {
                n = 0;
                continue;
            }
            for (i = 0; i < n; i++) {
                scanf("%d", &a[i]);
            }
            build(a, n);
        } else if (ch == 2) {
            if (n == MAX) {
                printf("Full\n");
            } else {
                scanf("%d", &x);
                i = n++;
                while (i > 0 && a[(i - 1) / 2] < x) {
                    a[i] = a[(i - 1) / 2];
                    i = (i - 1) / 2;
                }
                a[i] = x;
            }
        } else if (ch == 3) {
            if (!n) {
                printf("Empty\n");
            } else {
                x = a[0];
                a[0] = a[--n];
                down(a, n, 0);
                printf("Removed %d\n", x);
            }
        } else if (ch == 4) {
            build(a, n);
            for (i = n - 1; i > 0; i--) {
                t = a[0];
                a[0] = a[i];
                a[i] = t;
                down(a, i, 0);
            }
            display(a, n);
            build(a, n);
        } else if (ch == 5) {
            display(a, n);
        }
    } while (ch);
    return 0;
}
