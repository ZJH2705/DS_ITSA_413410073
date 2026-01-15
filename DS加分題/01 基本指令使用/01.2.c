#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    int num;
    
    scanf("%d", &num);
    
    printf("%d\n", num / 1000);
    
    //先除以 100 把後面兩位去掉，再對 10 取餘數拿到最後一位
    printf("%d\n", (num / 100) % 10);
    
    printf("%d\n", (num / 10) % 10);
    
    printf("%d\n", num % 10);

	return 0;
}