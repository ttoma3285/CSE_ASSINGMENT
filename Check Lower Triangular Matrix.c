#include <stdio.h>

int main() {
    int a[10][10], n, flag = 1;

    scanf("%d", &n);

    for(int i = 0; i < n; i++)
        for(int j = 0; j < n; j++)
            scanf("%d", &a[i][j]);

    for(int i = 0; i < n; i++) {
        for(int j = i + 1; j < n; j++) {
            if(a[i][j] != 0)
                flag = 0;
        }
    }

    if(flag == 1)
        printf("Lower Triangular Matrix");
    else
        printf("Not Lower Triangular Matrix");

    return 0;
}
