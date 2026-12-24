#include <stdio.h>
#include <string.h>

int main() {
    char s1[50] = "Hello";
    char s2[50] = "World";
    char s3[50];

    // 1. strlen() - Find length of string
    printf("Length of s1 = %lu\n", strlen(s1));

    // 2. strcpy() - Copy s1 into s3
    strcpy(s3, s1);
    printf("Copied string (s3) = %s\n", s3);

    // 3. strcat() - Join s2 to the end of s1
    strcat(s1, s2);
    printf("Concatenated string (s1) = %s\n", s1);

    // 4. strcmp() - Compare two strings
    if (strcmp(s2, "World") == 0) {
        printf("s2 and \"World\" are equal.\n");
    } else {
        printf("Strings are not equal.\n");
    }

    return 0;
}