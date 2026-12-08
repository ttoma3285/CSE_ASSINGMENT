#include <stdio.h>

int main() {
    int start, end;

    scanf("%d %d", &start, &end);

    for(int i = start; i <= end; i++) {
        int sum = 0;

        for(int j = 1; j < i; j++) {
            if(i % j == 0) {
                sum = sum + j;
            }
        }

        if(sum == i && i > 1) {
            printf("%d ", i);
        }
    }

    return 0;
}
