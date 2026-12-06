#include<stdio.h>
int main() {
    char name[50];
    char upper[50];
    char initials[50]={0};
    int len1=0,len2=0;
    printf("Enter your full name: ");
    gets(name);
    for(int i=0;name[i]!='\0';i++) len1++;
    name[len1]='\0';
    for(int i=0;i<len1;i++) {
        if(name[i]>='a'&&name[i]<='z') upper[i]=name[i]-32;
        else upper[i]=name[i];
    }
    upper[len1]='\0';
    initials[len2]=upper[0];
    len2++;
    for(int i=0;i<len1;i++) {
        if(upper[i]==' ') {
            initials[len2]=upper[i+1];
            len2++;
        }
    }
    initials[len2]='\0';
    printf("Length: %d characters\n",len1);
    printf("Name card: ");
    puts(upper);
    printf("Initials: ");
    for(int i=0;initials[i]!='\0';i++) printf("%c.",initials[i]);
    return 0;
}