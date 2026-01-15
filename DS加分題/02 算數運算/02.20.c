#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    int n;
    int is_prime;
    
    scanf("%d", &n);
    
    for (int i = n - 1; i >= 2; i--) {
        is_prime = 1;
        for (int j = 2; j * j <= i; j++) {
            if (i % j == 0) {
                is_prime = 0;
                break;
            }
        }
        
        if (is_prime) {
            printf("%d\n", i);
            break;
        }
    }

	return 0;
}