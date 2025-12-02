#include<stdio.h>
#include<string.h>
#include<stdio_ext.h>
void Replace_substring(char *s,int n)
{
    int i=0;
    while(i<n)
    {
        if(*s>=65&&*s<=90)
        *s+=32;
        else if(*s>=97&&*s<=122)
        *s-=32;
        s++;i++;
    }
}
int main()
{
    char s1[100],s2[10],*p;
    printf("Enter the Main string:");
    scanf("%[^\n]s",s1);
    __fpurge(stdin);
    printf("Enter the substring:");
    scanf("%[^\n]s",s2);
    int len=strlen(s2);
    p=strstr(s1,s2);
    while(p=strstr(s1,s2))
    {
        Replace_substring(p,len);
        p+=len;
    }
    printf("%s",s1);
}