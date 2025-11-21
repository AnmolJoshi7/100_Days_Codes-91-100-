/*Find the longest word in a sentence.*/
#include <stdio.h>
#include <string.h>
int main() {
    char str[200];
    char longest[100] = "";
    char current[100];
    int i = 0, j = 0;

    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin);

    while (1) {
        j = 0;
        while (str[i] != ' ' && str[i] != '\n' && str[i] != '\0') {
            current[j++] = str[i++];
        }
        current[j] = '\0';
        if (strlen(current) > strlen(longest)) {
            strcpy(longest, current);
        }
        if (str[i] == '\0' || str[i] == '\n') {
            break;
        }
        i++;
    }

    printf("Longest word: %s\n", longest);
    return 0;
}