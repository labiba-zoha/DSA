
#include<stdio.h>
int findmedian(int a[],int n,int len)
{
     for(int i=0; i<len-1; i++)
                {
                    for(int j=0; j<len-1; j++)
                    {
                        if(a[j]>a[j+1])
                        {
                            int temp=a[j];
                            a[j]=a[j+1];
                            a[j+1]=temp;
                        }
                    }
                }




                if(len%2==0)
                {
                    //printf("the numer is even");
                    int n1=a[(len/2)-1];
                    //printf("n1");
                    int n2=a[(len/2)];
                    return n1+n2;

                }
                else
                {
                    return a[(len/2)];
                }

}
int main()
{
    int n, choice, pos, new_val, s_val, i, flag,len=0;
    printf("Enter the size of array: ");
    scanf("%d", &n);

    int arr[n];

    ///Remember that you'll have to insert elements first, before printing, updating, searching and deleting.
    ///Check the SAL.exe file to get an idea on how your finished code will run like.

    while(1)
    {
err:
        printf("\n1.Print Entire array \n2.access a specific index\n3.update\n4.linear\n5.insert(please insert first )\n6.delelet value from an index\n7.delet nth occurence of value\n8.bubble sort\n9.binary search\n10.ExiTTT\n11.find median\n12.rotate k times ");
        printf("\n\nEnter choice: ");
        scanf("%d", &choice);


        if(choice==1)
        {
            printf("\nthe entire arraylist is ");

            for(i=0; i<len; i++)
            {
                printf("%d ",arr[i]);
            }
            printf("\n");
        }


        else if(choice==2)
        {


            printf("\nEnter the index to  access certain elemnt: ");
            scanf("%d", &pos);
            if(len==0)
            {
                printf("list empty please insert");
                goto err;
            }

            else if(pos<0||pos>=len)
            {
                printf("invaild index");
                goto err;
            }
            else
            {

                printf(" the element at %d is %d", pos,arr[pos]);
            }
            printf("\n");

        }


        else if(choice==3)
        {

            printf("\nEnter the index to : ");
            scanf("%d", &pos);
            printf("\nEnter the new value: ");
            scanf("%d", &new_val);
            if(len==0)
            {
                printf("list empty please insert");
                goto err;
            }

            else if(pos<0||pos>=len)
            {
                 printf("invaild index");
                goto err;
            }
            else
            {
                arr[pos]=new_val;
                printf("The new val at index %d: %d", pos, arr[pos]);

            }
            printf("\n");




        }

        else if(choice==4)
        {
            flag=0;
            printf("enter the value to search");
            scanf("%d",&s_val);
            if(len==0)
            {
                printf("list empty please insert");
                goto err;
            }


            else
            {
                for(i=0; i<len; i++)
                {
                    if(arr[i]==s_val)
                    {
                        flag=1;
                        printf(" the elment found at  %d ",i);
                    }
                }
                if(flag==0)
                {
                    printf("not found");
                }

            }
            printf("\n");





        }

        else if(choice==5)
        {
            printf("Enter index position to insert (current array length is: %d, so choose an index between 0 and %d)",len,len);
            scanf("%d",&pos);
            printf("enter the value to index");
            scanf("%d", &new_val);
            if(len==n)
            {
                printf("list too full");
                goto err;
            }
            else if(pos<0||pos>len)
            {
                 printf("invaild index");
                goto err;
            }
            else
            {
                if(pos==len+1)
                {
                    arr[pos]=new_val;
                    len++;

                }
                else
                {
                    for(i=len; i>=pos; i--)
                    {
                        arr[i+1]=arr[i];
                    }
                    arr[pos]=new_val;
                    len++;
                }
                    // printf("inserted")
                    printf("%d is inserted at index %d\n",new_val,pos);
                    printf("The current array list is: ");
                    for (i=0; i<len; i++)
                    {
                        printf("%d ",arr[i]);

                    }
                    printf("\nthe max size of array list is %d",n);



            }
            printf("\n");




        }
        else if(choice==6)
        {

            if(len==0)
            {
                printf("list is empty\n");
                goto err;
            }
            else
            {

                int deletindex=0;
                printf("\nEnter the position (index) to delete from: ");
                scanf("%d", &deletindex);
                if(deletindex<0||deletindex>=len)
                {
                     printf("invaild index");
                    goto err;
                }
                else
                {
                    for( i=deletindex; i<len; i++)
                    {
                        arr[i]=arr[i+1];
                    }
                    len--;
                    printf("deleted");
                }
                printf("\n");


            }
        }
        else if(choice==7)
        {
            int newpoos;
            int newflag=0;
            int count=0;
            int occu;
            printf("enter th value");
            scanf("%d",&new_val);
            printf("enter the nth occurnce");
            scanf("%d",&occu);
            if(len==0)
            {
                printf("list is empty");
                goto err;
            }
            else
            {
                for(i=0; i<len; i++)
                {
                    if(arr[i]==new_val)
                        count++;
                    if(count==occu)
                    {
                        newpoos=i;
                        newflag=1;
                        break;
                    }
                }
                if(newflag==0)
                {
                    printf("value not found");
                }
                else
                {
                    for( i=newpoos; i<len; i++)
                    {
                        arr[i]=arr[i+1];
                    }
                    len--;
                    printf("deleted");
                }
                printf("\n");





            }
        }
        else if(choice==8)
        {
            printf("\n printing the elment after soring in ascending order");
            if(len==0)
            {
                printf("list is empty");
                goto err;
            }
            else
            {
                for(int i=0; i<len-1; i++)
                {
                    for(int j=0; j<len-1-i; j++)
                    {
                        if(arr[j]>arr[j+1])
                        {
                            int temp=arr[j];
                            arr[j]=arr[j+1];
                            arr[j+1]=temp;
                        }
                    }
                }
                for(i=0; i<len; i++)
                {
                    printf("%d ",arr[i]);
                }
            }
        }
        else if(choice ==9)
        {

            printf(" binary search\n");
            printf("\n enter the value to search");
            scanf("%d",&s_val);
            if(len==0)
            {
                printf("list empty please insert");
                goto err;
            }
            else
            {

                for(int i=0; i<len-1; i++)
                {
                    for(int j=0; j<len-1; j++)
                    {
                        if(arr[j]>arr[j+1])
                        {
                            int temp=arr[j];
                            arr[j]=arr[j+1];
                            arr[j+1]=temp;
                        }
                    }
                }
                int left,right,mid=0,flag2=0;
                left=0;
                right=len-1;

                while(left<=right)
                {
                    mid=(left+right)/2;

                    if(s_val==arr[mid])
                    {
                           flag2=1;
                        printf("element found at %d  found at index %d ",s_val,mid);
                        break;




                    }
                    else if(s_val>arr[mid])
                    {
                        left=mid+1;
                    }
                    else
                    {
                        right=mid-1;
                    }
                }
                if(flag2==0)
                {
                    printf("element not found");
                }
            }

        }
        else if(choice==11)
        {
            printf("find median");
            int x=findmedian(arr,n,len);
            if(len%2==0)
            {
                float meidan=(x/2.0);
                printf(" the median is %f ",meidan);
            }
            else
            {
                printf("the meidan is %d ",x);
            }
            //printf("%d",meadian);

        }
        else if(choice==12)
        {
            int k;
            printf("enter the number of rotations");
            scanf("%d",&k);
            for(int j=0;j<k;j++)
            {



            int temp=arr[len-1];
            //arr[0]=arr[len-1];
            for(int i=len-1;i>0;i--)
            {
                //int temp2=arr[i];
                arr[i]=arr[i-1];
            }
            arr[0]=temp;
            }
              for(i=0; i<len; i++)
            {
                printf("%d ",arr[i]);
            }
        }

        else if(choice==10)
            break;
        else
        {
            printf("\nWrong Choice. Enter again.\n\n");
            goto err;
        }

    }
    return 0;
}
