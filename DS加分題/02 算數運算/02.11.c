#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    double c;
    
    scanf("%lf", &c);
    
    printf("%.1f\n", c * 9.0 / 5.0 + 32);

	return 0;
}