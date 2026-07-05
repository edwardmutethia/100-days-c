/**
 * filename: Day1.c
 * 
 * Description: Write a function that reverses a string without using strrev().
 * 
 * Constraints
 *      String length ≤ 1000
 *      Must use iteration or recursion
 * 
 * @return (0 success)
 * @param
 */

#include <stdio.h>
#include <strings.h>
#include <stdlib.h>

void reverseString(char str[]);

int main() {
    char str[] = "hello, World";
    reverseString(str);
    return 0;
}

void reverseString(char str[]) {
    int length = 0;
    while (str[length] != '\0') {
        length++;
    }

    for (int i = 0; i < length / 2; i++) {
        char temp = str[i];
        str[i] = str[length - i - 1];
        str[length - i - 1] = temp;
    }

    printf("Reversed string: %s\n", str);
}