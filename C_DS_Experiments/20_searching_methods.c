#include <stdio.h>
#include <math.h>
#define MAX 100
int binary(int a[], int n, int x) {
    int l = 0, r = n - 1, m;
    while (l <= r) {
        m = (l + r) / 2;
        if (a[m] == x) {
            return m;
        }
        if (a[m] < x) {
            l = m + 1;
        } else {
            r = m - 1;
        }
    }
    return -1;
}
int fibSearch(int a[], int n, int x) {
    int fm2 = 0, fm1 = 1, fm = fm2 + fm1, off = -1, i;
    while (fm < n) {
        fm2 = fm1;
        fm1 = fm;
        fm = fm2 + fm1;
    }
    while (fm > 1) {
        i = off + fm2;
        if (i >= n) {
            i = n - 1;
        }
        if (a[i] < x) {
            fm = fm1;
            fm1 = fm2;
            fm2 = fm - fm1;
            off = i;
        } else if (a[i] > x) {
            fm = fm2;
            fm1 = fm1 - fm2;
            fm2 = fm - fm1;
        } else {
            return i;
        }
    }
    if (fm1 && off + 1 < n && a[off + 1] == x) {
        return off + 1;
    }
    return -1;
}
int main(void) {
    int a[MAX], n, x, ch, i, res, block, start, end;
    do {
        printf("\n1.Binary search 2.Fibonacci search 3.Index sequential search "
               "0.Exit\nChoice: ");
        scanf("%d", &ch);
        if (ch >= 1 && ch <= 3) {
            printf("Sorted array count: ");
            scanf("%d", &n);
            if (n < 1 || n > MAX) {
                continue;
            }
            for (i = 0; i < n; i++) {
                scanf("%d", &a[i]);
            }
            printf("Search key: ");
            scanf("%d", &x);
            if (ch == 1) {
                res = binary(a, n, x);
            } else if (ch == 2) {
                res = fibSearch(a, n, x);
            } else {
                block = (int)sqrt((double)n);
                if (block < 1) {
                    block = 1;
                }
                start = 0;
                while (start < n &&
                       a[((start + block < n) ? start + block : n) - 1] < x) {
                    start += block;
                }
                end = start + block;
                if (end > n) {
                    end = n;
                }
                res = -1;
                for (i = start; i < end; i++) {
                    if (a[i] == x) {
                        res = i;
                        break;
                    }
                }
            }
            if (res >= 0) {
                printf("Found at index %d (position %d)\n", res, res + 1);
            } else {
                printf("Not found\n");
            }
        }
    } while (ch);
    return 0;
}
