#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    int n;
    int x, y;
    
    scanf("%d", &n);
    
    for (int i = 0; i < n; i++) {
        scanf("%d %d", &x, &y);

        int sum = x + y;
        int ans = sum * sum;
        
        printf("%d\n", ans);
    }

	return 0;
}