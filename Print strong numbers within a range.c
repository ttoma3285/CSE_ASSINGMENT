#include <stdio.h>

int main() {
    int start, end;

    scanf("%d %d", &start, &end);

    for(int i = start; i <= end; i++) {
        int n = i, sum = 0;

        while(n != 0) {
            int digit = n % 10;
            int fact = 1;

            for(int j = 1; j <= digit; j++) {
                fact = fact * j;
            }

            sum = sum + fact;
            n = n / 10;
        }

        if(sum == i) {
            printf("%d ", i);
        }
    }

    return 0;
}
