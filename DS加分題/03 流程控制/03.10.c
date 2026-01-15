#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    int y;
    
    scanf("%d", &y);
    
    if ((y % 4 == 0 && y % 100 != 0) || (y % 400 == 0)) {
        printf("Bissextile Year\n");
    } else {
        printf("Common Year\n");
    }

	return 0;
}