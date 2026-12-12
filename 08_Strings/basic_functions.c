#include<stdio.h>
#include<string.h>
void main()
{
    char str[]="Hello";
    char str2[20];
    printf("%s",str);
    printf("\nENTER:");
    fgets(str2,sizeof(str2),stdin);
    printf("%s",str2);
    printf("length: %d\n",strlen(str2));
    printf("compare:%d\n",strcmp(str,str2));
    strcpy(str,str2);
    printf("copied: %s %s",str,str2);

} 