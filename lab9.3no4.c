#include <stdio.h>
#define MAX 50

int countVowel(char []);
void countEachVowel(char []);

void main() {

    char text[MAX];
    int cVowel;

    printf("Enter text : ");
    scanf("%s", text);

    cVowel = countVowel(text);

    printf("Text : [%s] has %d vowels\n", text, cVowel);

    countEachVowel(text);
}

int countVowel(char t[]) {

    int i=0, count=0;

    while(i<MAX && t[i]!='\0'){

        if(t[i]=='A'||t[i]=='a'||t[i]=='E'||t[i]=='e'||t[i]=='I'||t[i]=='i'||
           t[i]=='O'||t[i]=='o'||t[i]=='U'||t[i]=='u')
            count++;

        i++;
    }

    return count;
}

void countEachVowel(char t[]) {

    int i=0;
    int a=0,e=0,i_v=0,o=0,u=0;

    while(i<MAX && t[i]!='\0'){

        if(t[i]=='A'||t[i]=='a') a++;
        else if(t[i]=='E'||t[i]=='e') e++;
        else if(t[i]=='I'||t[i]=='i') i_v++;
        else if(t[i]=='O'||t[i]=='o') o++;
        else if(t[i]=='U'||t[i]=='u') u++;

        i++;
    }

    printf("A = %d\n",a);
    printf("E = %d\n",e);
    printf("I = %d\n",i_v);
    printf("O = %d\n",o);
    printf("U = %d\n",u);
}
