#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    int n;
    int days, hours, minutes, seconds;
    
    scanf("%d", &n);
    
    days = n / (24 * 60 * 60);
    n %= (24 * 60 * 60);
    
    hours = n / (60 * 60);
    n %= (60 * 60);
    
    minutes = n / 60;
    seconds = n % 60;
    
    printf("%d days\n", days);
    printf("%d hours\n", hours);
    printf("%d minutes\n", minutes);
    printf("%d seconds\n", seconds);

	return 0;
}