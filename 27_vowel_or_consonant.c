/* Practical 27: Vowel or consonant */
#include <stdio.h>
#include <ctype.h>
int main(void) {
    char ch; printf("Enter an alphabet: "); scanf(" %c",&ch);
    ch=(char)tolower((unsigned char)ch);
    if(ch<'a'||ch>'z') puts("Not an alphabet");
    else if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u') puts("Vowel");
    else puts("Consonant");
    return 0;
}
