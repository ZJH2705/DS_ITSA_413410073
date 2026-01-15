#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    int n, x, max;
    
    scanf("%d", &n);
    scanf("%d", &max);
    
    for (int i = 1; i < n; i++) {
        scanf("%d", &x);
        if (x > max) {
            max = x;
        }
    }
    
    printf("%d\n", max);

	return 0;
}