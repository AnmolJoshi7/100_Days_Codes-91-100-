/*Print initials of a name with the surname displayed in full.*/
#include <stdio.h>
#include <string.h>
int main() {
    char name[100];
    int i = 0, len;

    printf("Enter a name: ");
    fgets(name, sizeof(name), stdin);
    len = strlen(name);
    if (name[len - 1] == '\n') {
        name[len - 1] = '\0';
        len--;
    }

    printf("Formatted Name: ");
    if (name[0] != ' ' && name[0] != '\n') {
        printf("%c. ", name[0]);
    }
    while (name[i] != '\0') {
        if (name[i] == ' ' && name[i + 1] != ' ' && name[i + 1] != '\n' && name[i + 1] != '\0') {
            printf("%c. ", name[i + 1]);
        }
        i++;
    }
    char *surname = strrchr(name, ' ');
    if (surname != NULL) {
        printf("%s\n", surname + 1);
    } else {
        printf("\n"); 
    }

    return 0;
}
