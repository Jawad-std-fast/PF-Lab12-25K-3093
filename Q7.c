#include <stdio.h>
#include <string.h>
#include <ctype.h>

int isPalindromeSimple(char str[], int start, int end) {

    if (start >= end) {
        return 1; 
    }

    if (str[start] != str[end]) {
        return 0;
    }

    return isPalindromeSimple(str, start + 1, end - 1);
}
int main() {
    char str[100];
    
    printf("Enter a string: ");
    scanf("%s", str);
    
    int length = strlen(str);
    int result = isPalindromeSimple(str, 0, length - 1);
    
    if (result == 1) {
        printf("'%s' is a palindrome.\n", str);
    } else {
        printf("'%s' is not a palindrome.\n", str);
    }
    
    return 0;
}
