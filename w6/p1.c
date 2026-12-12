#include <stdio.h>

int main() {
    int n, x = 0;
    int m;
    int a[100], b[100], temp[100];

    printf("Enter SIze of array A:");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    printf("Enter SIze of array B:");
    scanf("%d", &m);
    for (int i = 0; i < m; i++) {
        scanf("%d", &b[i]);
    }
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (a[i] == b[j]) {
                temp[x] = a[i];
                x++;
                break;
            }
        }































        for (int i = 0; i < x; i++) {
            for (int j = i + 1; j < x; j++) {
                if (temp[i]==temp[j]){
                    temp[j]=temp[j+1];
                    x--;
                    j--;
                }

            }
        }}

        for (int i = 0; i < x; i++) {
            printf("%d", temp[i]);
        }
        return 0;
    }
