/* LeetCode: Length of Last Word | C */
#include <string.h>
int lengthOfLastWord(char* s) {
    int i=(int)strlen(s)-1, length=0;
    while(i>=0 && s[i]==' ') i--;
    while(i>=0 && s[i]!=' ') { length++; i--; }
    return length;
}
