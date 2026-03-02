#include<stdio.h>
typedef struct {
char name[100];
int height;
int age;
}emplyee;
void sorts(emplyee e[],int n)
{
    for(int i=0;i<n-1;i++)
    {
        for(int j=i+1;j<n;j++)
        {
            if(e[i].height<e[j].height)
            {
                emplyee temp=e[i];
                e[i]=e[j];
                e[j]=temp;
            }
            if((e[i].height==e[j].height)&&e[i].age<e[j].age)
            {
                 emplyee temp=e[i];
                e[i]=e[j];
                e[j]=temp;
            }
        }
    }
}
int main(){
    int n;
    printf("enter the array size");
    scanf("%d",&n);
    emplyee em[100];
    for(int i=0;i<n;i++)
    {
        printf("enter the name height age");
        scanf("%s %d %d",em[i].name,&em[i].height,&em[i].age);

    }
    printf("sorted by height");
    sorts(em,n);
    for(int i=0;i<n;i++)
    {
        printf("%s %d %d\n",em[i].name,em[i].height,em[i].age);
    }
}
