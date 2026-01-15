#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main(int argc, char *argv[]) {
    int m;
    
    scanf("%d", &m);
    
    // 朋友速度 30 * 0.0254 = 0.762 m/s
    // 相對速度 1 - 0.762 = 0.238 m/s
    double time = m / 0.238;
    
    // 使用 ceil 函數進行無條件進位 (math.h)
    printf("%d\n", (int)ceil(time));

	return 0;
}