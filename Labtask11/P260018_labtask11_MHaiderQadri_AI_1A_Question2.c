#include<stdio.h>
int main() {
    char s[100];
    int len=0;
    int vowels=0;
    int cons=0;
    int digits=0;
    int spaces=0;
    printf("Enter a sentence: ");
    gets(s);
    for(int i=0;s[i]!='\0';i++) len++;
    for(int i=0;i<len;i++) {
        if(s[i]=='a'||s[i]=='A'||s[i]=='e'||s[i]=='E'||s[i]=='i'||s[i]=='I'||s[i]=='o'||s[i]=='O'||s[i]=='u'||s[i]=='U') {
            vowels++;
        }
        else if(s[i]>=65&&s[i]<90||s[i]>=97&&s[i]<=122) cons++;
        else if(s[i]==' ') spaces++;
        else if(s[i]>=48&&s[i]<=57) digits++;
    }
    printf("Vowels: %d\n",vowels);
    printf("Consonants: %d\n",cons);
    printf("Spaces: %d\n",spaces);
    printf("Digits: %d\n",digits);
    printf("Words: %d\n",spaces+1);
    return 0;
}