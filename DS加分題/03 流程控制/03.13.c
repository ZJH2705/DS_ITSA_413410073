#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    int s;
    int hundreds, tens, ones;
    
    scanf("%d", &s);
    
    hundreds = s / 100;
    
    tens = (s % 100) / 10;
    
    ones = s % 10;

    printf("百元 %d\n", hundreds);
    printf("十元 %d\n", tens);
    printf("壹元 %d\n", ones);

	return 0;
}