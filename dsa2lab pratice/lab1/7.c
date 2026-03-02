#include<stdio.h>
#include <string.h>
#include<ctype.h>
int main()
{
    char str[100];
    gets(str);
    convttolower(str);
}
void convttolower(char str[])
{
    int len=strlen(str);
    //printf("%d",len);
    for(int i=0;i<len;i++)
    {
        str[i]=tolower(str[i]);
    }
    for(int i=0;i<len;i++)
    {
        if(str[i]==' ')
        {
            str[i]=str[i++];
        }
    }

    printf(str);


}

