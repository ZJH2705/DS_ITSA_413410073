#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, char *argv[]) {
    char word[100];
    
    scanf("%s", word);
    
    if (strcmp(word, "dog") == 0) {
        printf("狗\n");
    } else if (strcmp(word, "cat") == 0) {
        printf("貓\n");
    } else if (strcmp(word, "duck") == 0) {
        printf("鴨\n");
    } else if (strcmp(word, "cow") == 0) {
        printf("牛\n");
    } else if (strcmp(word, "fox") == 0) {
        printf("狐\n");
    } else if (strcmp(word, "狗") == 0) {
        printf("dog\n");
    } else if (strcmp(word, "貓") == 0) {
        printf("cat\n");
    } else if (strcmp(word, "鴨") == 0) {
        printf("duck\n");
    } else if (strcmp(word, "牛") == 0) {
        printf("cow\n");
    } else if (strcmp(word, "狐") == 0) {
        printf("fox\n");
    }

	return 0;
}