#include <stdio.h>
#define MAX 100

int main(){

    char text[MAX];
    int i=0, sum=0;

    printf("Enter input: ");
    fgets(text, MAX, stdin);

    while(text[i] != '\0'){

        if(text[i] >= '0' && text[i] <= '9'){
            sum += text[i] - '0';
        }

        i++;
    }

    printf("Sum of digit char: %d\n", sum);

    return 0;
}
