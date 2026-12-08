#include <stdio.h>

int main() {
    int start, end;

    scanf("%d %d", &start, &end);

    for(int i = start; i <= end; i++) {
        int n = i, sum = 0, digit;

        while(n != 0) {
            digit = n % 10;
            sum = sum + digit * digit * digit;
            n = n / 10;
        }

        if(sum == i) {
            printf("%d ", i);
        }
    }

    return 0;
}
