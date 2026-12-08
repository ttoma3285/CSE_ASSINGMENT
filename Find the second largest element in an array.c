#include <stdio.h>

int main() {
    int n, a[100];

    scanf("%d", &n);

    for(int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    int max = a[0];
    int second = 0, found = 0;

    for(int i = 1; i < n; i++) {
        if(a[i] > max) {
            max = a[i];
        }
    }

    for(int i = 0; i < n; i++) {
        if(a[i] < max) {
            if(found == 0 || a[i] > second) {
                second = a[i];
                found = 1;
            }
        }
    }

    if(found == 1) {
        printf("%d", second);
    }
    else {
        printf("No second largest");
    }

    return 0;
}
