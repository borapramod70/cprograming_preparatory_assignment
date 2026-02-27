#include <stdio.h>
#include <ctype.h>

int main() {
    char str[200];
    int count[26] = {0}, i;

    printf("Enter string: ");
    fgets(str, sizeof(str), stdin);

    for(i = 0; str[i] != '\0'; i++) {
        if(isalpha(str[i])) {
            char ch = toupper(str[i]);
            count[ch - 'A']++;
        }
    }

    for(i = 0; i < 26; i++) {
        if(count[i] > 0)
            printf("%c : %d\n", i + 'A', count[i]);
    }

    return 0;
}