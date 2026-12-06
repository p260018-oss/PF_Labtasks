#include<stdio.h>
#include<string.h>

int main() {
    char word[30];
    printf("Enter a word: ");
    scanf("%29s",word);
    int len=strlen(word);
    char rev[len+1];
    rev[len]='\0';
    for(int i=0;i<len;i++) rev[i]=word[len-1-i];
    printf("Reversed: %s\n",rev);
    if(!(strcmp(word,rev))) printf("\"%s\" is a PALINDROME",word);
    else printf("\"%s\" NOT a palindrome",word);
    return 0;
}