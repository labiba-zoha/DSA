int main()
{
    char str[100];
    gets(str);
    toggle(str);
}
void toggle(char str[])
{
    for(int i=0;str[i]!='\0';i++)
    {
        if(str[i]>='A'&&str[i]<='Z')
        {
            str[i]=str[i]+32;
        }
        if(str[i]>='a'&&str[i]<='z')
        {
            str[i]=str[i]-32;
        }
    }

    printf(str);


}
