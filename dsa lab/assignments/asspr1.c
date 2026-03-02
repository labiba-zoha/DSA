#include<stdio.h>
int main()
{
    int n,choice,val,pos,i,s_val,flag,len=0;
    printf("enter the size of the array");
    scanf("%d",&n);
    int arr[n];
    while(1)
    {
        printf("\n1.enter inser\n2.update\n3.search\n4.print5.delet\n.0Exit  ");
        scanf("%d",&choice);
        if(choice==1)
        {


            printf("enter the value u wnat o insert");
            scanf("%d",&val);

            printf("enter index u wan to enter form 0 to %d",len);
            scanf("%d",&pos);
            if(len==n)
            {
                printf("the list is full");
            }
            else
            {

                if(pos>=0&&pos<=len)///position 0 and len same
                {

                    if(pos==len+1)///last add
                    {
                        arr[pos]=val;
                        len++;
                    }
                    else
                    {

                        for(i=len; i>pos; i--)
                        {
                            arr[i+1]=arr[i];
                        }
                        arr[pos]=val;
                        len++;

                    }
                }
                    else
                    {
                        printf("invaild");
                    }

                    printf("\nthe current list is");
                    for(i=0; i<len; i++)
                    {
                        printf("%d",arr[i]);
                    }

                }

            }
            else if(choice==2)
            {
                   if(len==0)
                   {
                       printf("list is empty");
                   }
                   else{


                   printf("\nenter the value u wnat o update");
                     scanf("%d",&val);
                     printf("\nenter index u wan to updte");
                    scanf("%d",&pos);
                   if(pos>=0&&pos<len){
                        arr[pos]=val;

                   }
                   else
                   {
                       printf("invaild");
                   }
                    printf("\nthe current list is");
                    for(i=0; i<len; i++)
                    {
                        printf("%d",arr[i]);
                    }
                   }


            }
            else if(choice==3)
            {
                flag=0;

                  if(len==n)
                  {
                      printf("list is empty");
                  }
                  else{
                  printf("enter the value u wnat to searc  for");
                  scanf("%d",&s_val);
                  for(i=0;i<len;i++)
                  {
                      if(arr[i]==s_val)
                      {
                          flag=1;
                          printf("found at %d",i);
                      }
                  }
                  if(flag==0)
                  {
                      printf("not found");
                  }
                  }



            }
            else if(choice ==4)
            {
                if(len==0)
                {
                    printf("list is empty");

                }
                else{
                        printf("\nenter index u wan to print");
                         scanf("%d",&pos);
                      if(pos>=0&&pos<len){

                    printf(" the value is %d",arr[pos]);
                      }
                      else
                      {
                          printf("invaild");
                      }
                }
            }
            else if(choice ==5)
            {
               if(len==n)
               {
                   printf("list is empty");
               }
               else
               {
                   printf("\nenter index u wan to delet");
                     scanf("%d",&pos);
                   if(pos>=0&&pos<len){

                     for(i=pos;i<len;i++)
                     {
                         arr[i]=arr[i+1];
                     }
                   len--;


                   }
                   else
                   {
                       printf("\ninvaild");
                   }
                   printf("\nthe current list is");
                    for(i=0; i<len; i++)
                    {
                        printf("%d",arr[i]);
                    }
                   }

            }
            else if(choice==0){
                break;
            }
            else
            {
                printf("invaild enter again");
            }
        }

    }



