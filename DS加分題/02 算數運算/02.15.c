#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    int n;
    double cost;
    
    scanf("%d", &n);
    
    if (n <= 800) {
        cost = n * 0.9;
    } else if (n < 1500) {
        cost = n * 0.9 * 0.9;
    } else {
        cost = n * 0.9 * 0.79;
    }
    
    printf("%.1f\n", cost);

	return 0;
}