/*Change the date format from dd/04/yyyy to dd-Apr-yyyy.*/
#include <stdio.h>
#include <string.h>
int main() {
    char date[15];
    char day[3], month[3], year[5];
    const char *monthStr = "Apr";

    printf("Enter date in dd/04/yyyy format: ");
    fgets(date, sizeof(date), stdin);

    sscanf(date, "%2s/%2s/%4s", day, month, year);

    if (strcmp(month, "04") == 0) {
        printf("Date in dd-Apr-yyyy format: %s-%s-%s\n", day, monthStr, year);
    } else {
        printf("Invalid month. Please enter date in dd/04/yyyy format.\n");
    }

    return 0;
}