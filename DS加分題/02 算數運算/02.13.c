#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    int w, h;
    
    scanf("%d %d", &w, &h);
    
    double h_meter = h / 100.0;
    double bmi = w / (h_meter * h_meter);
    
    printf("%.2f\n", bmi);

	return 0;
}