#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    int start_h, start_m, end_h, end_m;
    int total_mins, units, price;

    scanf("%d %d", &start_h, &start_m);
    scanf("%d %d", &end_h, &end_m);

    total_mins = (end_h * 60 + end_m) - (start_h * 60 + start_m);
    units = total_mins / 30;

    if (units <= 4) {
        price = units * 30;
    } else if (units <= 8) {
        price = 120 + (units - 4) * 40;
    } else {
        price = 120 + 160 + (units - 8) * 60;
    }

    printf("%d\n", price);

	return 0;
}