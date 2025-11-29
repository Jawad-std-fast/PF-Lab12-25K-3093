#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    char str1[100], str2[100];
    char *result;
    int len1, len2, totalLength;
    printf("Enter first string: ");
    scanf("%s", str1);
    printf("Enter second string: ");
    scanf("%s", str2);
    len1 = strlen(str1);
    len2 = strlen(str2);
    totalLength = len1 + len2 + 1;
    result = (char*)malloc(totalLength * sizeof(char));
    
    if(result == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
 }
    strcpy(result, str1);
    strcat(result, str2);
    printf("First string: %s\n", str1);
    printf("Second string: %s\n", str2);
    printf("Concatenated string: %s\n", result);
    free(result);
    
    return 0;
}
