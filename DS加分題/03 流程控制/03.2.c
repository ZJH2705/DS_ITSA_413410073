#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    char c;
    
    scanf("%c", &c);
    
    if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' ||
        c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U') {
        printf("母音\n");
    } else {
        printf("子音\n");
    }

	return 0;
}