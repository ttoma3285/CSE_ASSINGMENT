#include <stdio.h>

int main() {
    int a[10][10], r, c;
    int zero = 0, nonzero = 0;

    scanf("%d %d", &r, &c);

    for(int i = 0; i < r; i++) {
        for(int j = 0; j < c; j++) {
            scanf("%d", &a[i][j]);

            if(a[i][j] == 0)
                zero++;
            else
                nonzero++;
        }
    }

    printf("Zero = %d\n", zero);
    printf("Non-zero = %d", nonzero);

    return 0;
}
