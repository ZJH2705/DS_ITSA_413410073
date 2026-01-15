#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    int n, score;
    
    scanf("%d", &n);
    
    for (int i = 0; i < n; i++) {
        scanf("%d", &score);
        
        if (score >= 90 && score <= 100) {
            printf("優等\n");
        } else if (score >= 80 && score <= 89) {
            printf("甲等\n");
        } else if (score >= 70 && score <= 79) {
            printf("乙等\n");
        } else if (score >= 60 && score <= 69) {
            printf("丙等\n");
        } else {
            printf("不及格\n");
        }
    }

	return 0;
}