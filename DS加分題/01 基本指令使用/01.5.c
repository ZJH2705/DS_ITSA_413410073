#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    int num;
    int digits[5]; 
    
    scanf("%d", &num);
    
    digits[0] = num / 10000;          
    digits[1] = (num / 1000) % 10;    
    digits[2] = (num / 100) % 10;     
    digits[3] = (num / 10) % 10;      
    digits[4] = num % 10;             
    
    for (int i = 0; i < 5; i++) {
        
        int count = digits[i];
        
        for (int j = 0; j < count; j++) {
            printf("*");
        }
        
        printf("\n");
    }
    
	return 0;
}