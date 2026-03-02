#include<stdio.h>
typedef struct {
char name[100];
char id[100];
int salary;
}emplyee;
void sorts(emplyee e[],int n)
{
    for(int i=0;i<n-1;i++)
    {
        for(int j=i+1;j<n;j++)
        {
            if(e[i].salary>e[j].salary)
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
        scanf("%s %s %d",em[i].name,em[i].id,&em[i].salary);

    }
    printf("sorted by salaru");
    sorts(em,n);
    for(int i=0;i<n;i++)
    {
        printf("%s %s %d\n",em[i].name,em[i].id,em[i].salary);
    }
}

