#include <stdio.h>

int main() {
    int n, a[100];
    int positive = 0, negative = 0;

    scanf("%d", &n);

    for(int i = 0; i < n; i++) {
        scanf("%d", &a[i]);

        if(a[i] > 0) {
            positive++;
        }
        else if(a[i] < 0) {
            negative++;
        }
    }

    printf("Positive = %d\n", positive);
    printf("Negative = %d", negative);

    return 0;
}
