#include <stdio.h>

int main() {
    int a[] = {4, 2, 4, 5, 2, 3, 1};
    int n = 7, k = 0;

    for (int i = 0; i < n; i++) {
        int dup = 0;
        for (int j = 0; j < k; j++) {
            if (a[i] == a[j]) {
                dup = 1;
                break;
            }
        }
        if (!dup) {
            a[k++] = a[i];
        }
    }

    for (int i = 0; i < k; i++) {
        printf("%d ", a[i]);
    }
    return 0;
}
