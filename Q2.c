#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    char *str;
    int length, i;
    
    printf("Enter the maximum length of string: ");
    scanf("%d", &length);
    while(getchar() != '\n');
    str = (char*)malloc((length + 1) * sizeof(char));
    if(str == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }
    printf("Enter a string (with spaces): ");
    fgets(str, length + 1, stdin);
    if(str[strlen(str) - 1] == '\n') {
        str[strlen(str) - 1] = '\0';
    }
    printf("String in reverse: ");
    for(i = strlen(str) - 1; i >= 0; i--) {
        printf("%c", str[i]);
    }
    printf("\n");
    free(str);
    return 0;
}
