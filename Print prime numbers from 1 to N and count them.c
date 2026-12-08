#include <stdio.h>

int main() {
    int n, count = 0;

    scanf("%d", &n);

    for(int i = 2; i <= n; i++) {
        int flag = 1;

        for(int j = 2; j < i; j++) {
            if(i % j == 0) {
                flag = 0;
                break;
            }
        }

        if(flag == 1) {
            printf("%d ", i);
            count++;
        }
    }

    printf("\nTotal = %d", count);

    return 0;
}
