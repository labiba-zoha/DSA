#include<stdio.h>
int main()
{
int x,y,z;
    printf("enter three numbers:");
    scanf("%d%d%d",&x,&y,&z);
    if((x>y) && (x>z))
    {
        printf("%d is the biggest number",x);

    }
    if((x>z) && (y>z))
    {
        printf("%d is the biggest number",y);

    }
    if((z>x)&&(z>y))
{
    printf("%d is the biggest number",z);
}

}
