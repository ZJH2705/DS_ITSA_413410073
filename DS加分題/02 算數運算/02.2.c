#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    int top, bottom, height;
    
    scanf("%d %d %d", &top, &bottom, &height);
    
    double area = (top + bottom) * height / 2.0;
    
    printf("Trapezoid area:%.1f\n", area);

	return 0;
}