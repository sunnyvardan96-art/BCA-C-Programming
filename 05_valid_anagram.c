/* LeetCode: Valid Anagram | C */
#include <string.h>
int isAnagram(char* s, char* t) {
    int count[256]={0};
    if(strlen(s)!=strlen(t)) return 0;
    for(int i=0;s[i];i++) { count[(unsigned char)s[i]]++; count[(unsigned char)t[i]]--; }
    for(int i=0;i<256;i++) if(count[i]) return 0;
    return 1;
}
