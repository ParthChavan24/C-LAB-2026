#include <stdio.h>
#include <string.h>

int main() {
    char st1[100], st2[100];
    char *p1 = st1, *p2 = st2;

    printf("Enter a string: ");
    scanf("%s", st1);

    int len = strlen(st1);
    p1 = st1 + len - 1; 

    while (len > 0) {
        *p2 = *p1;
        p2++;
        p1--;
        len--;
    }
    *p2 = '\0'; 

    printf("Original String: %s\n", st1);
    printf("Reversed String: %s\n", st2);

    return 0;
}
