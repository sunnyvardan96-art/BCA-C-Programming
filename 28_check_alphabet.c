/* Practical 28: Check alphabet */
#include <stdio.h>
#include <ctype.h>
int main(void) {
    char ch; printf("Enter a character: "); scanf(" %c",&ch);
    puts(isalpha((unsigned char)ch)?"Alphabet":"Not an alphabet");
    return 0;
}
