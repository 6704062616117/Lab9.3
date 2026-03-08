#include <stdio.h>
#include <string.h>

int main() {

    char str[100], remove[100];
    char result[100];
    int count[100] = {0};
    int i, j, k = 0, found;

    printf("Enter string: ");
    gets(str);

    printf("Enter characters to remove: ");
    gets(remove);

    for(i = 0; str[i] != '\0'; i++) {

        found = 0;

        for(j = 0; remove[j] != '\0'; j++) {

            if(str[i] == remove[j]) {
                count[j]++;       
                found = 1;
                break;
            }
        }

        if(!found) {
            result[k++] = str[i];
        }
    }

    result[k] = '\0';

    printf("\nResult string: %s\n", result);

    printf("\nSummary\n");
    for(j = 0; remove[j] != '\0'; j++) {

        if(count[j] > 0)
            printf("'%c' removed %d times\n", remove[j], count[j]);
        else
            printf("'%c' not found\n", remove[j]);
    }

    return 0;
}
