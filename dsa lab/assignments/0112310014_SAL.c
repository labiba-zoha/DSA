#include<stdio.h>
int main()
{
    int n, choice, pos, new_val, s_val, i, flag, len=0;//need this len to make the array size dyntic work as count.
    printf("Enter the size of array: ");
    scanf("%d", &n);

    int arr[n];

    ///Remember that you'll have to insert elements first, before printing, updating, searching and deleting.
    ///Check the SAL.exe file to get an idea on how your finished code will run like.

    while(1)
    {
err:
        printf("\n1.insert \n2.Update\n3.Search\n4.print\n5.Delete (bonus)\n0.EXIT");
        printf("\n\nEnter choice: ");
        scanf("%d", &choice);
        if(choice==1)
        {
            ///insertion
            if(len==n)
            {
                printf("list full\n");//to ensure it dont cross array boundary(found in silde)
            }
            else
            {




                printf("\nEnter the value to insert: ");
                scanf("%d", &new_val);
                printf("Enter index position to insert (current array length is: %d, so choose an index between 0 and %d)",len,len);
                scanf("%d", &pos);





                if(pos>=0&&pos<=len)///index vaildy check(len<=len as we can addd afther the end of the currnt list v v v important
                {



                    if(pos==len+1)
                    {
                        arr[pos]=new_val;
                        len++;
                    }
                    else
                    {

                        for(i=len; i>=pos; i--)//for(i=len;i>pos;i--){arr[i]=arr[i-1];

                        {

                            arr[i+1]=arr[i];//rightshift

                        }
                        arr[pos]=new_val;
                        len++;
                    }
                    printf("%d is inserted at index %d\n",new_val,pos);
                }
                else
                {

                    printf("invaild index\n");
                }

                printf("The current array list is: ");
                for (i=0; i<len; i++)
                {
                    printf("%d ",arr[i]);

                }
                printf("\nthe max size of array list is %d",n);


            }
        }


        else if(choice==2)
        {

            if(len==0)
            {
                printf("empty list");///without insert if u try to update search,detel
            }
            else
            {

                printf("\nEnter the index to update: ");///update
                scanf("%d", &pos);
                printf("\nEnter the new value: ");
                scanf("%d", &new_val);
                if(pos>=0&&pos<len)///pos<len because it is index so it will be out of bound
                {
                    arr[pos]=new_val;
                    printf("The new val at index %d: %d\n", pos, arr[pos]);
                    printf("The current array list is: ");
                    for (i=0; i<len; i++)
                    {
                        printf("%d ",arr[i]);

                    }
                    printf("the max size of array list is %d",n);
                }
                else
                {
                    printf("invalid\n");
                }
            }
        }


        else if(choice==3)
        {
            ///WRITE CODE OF LINEAR SEARCH

            if(len==0)
            {
                printf("empty list\n");
            }
            else
            {



                printf("\nEnter the value to search: ");
                scanf("%d", &s_val);
                flag=0;
                for(i=0; i<len; i++)
                {
                    if(arr[i]==s_val)
                    {
                        printf(" the value %d found at index %d",s_val,i);
                        flag=1;
                    }
                }
                if(flag==0)
                {

                    printf("not found");
                }



            }
        }

        else if(choice==4)
        {

            if(len==0)
            {
                printf("empty list\n");
            }
            else
            {



                printf("\nEnter the index to print: ");///print value
                scanf("%d", &pos);
                if(pos>=0&&pos<len)
                {
                    printf("\nThe val at index %d: %d", pos, arr[pos]);
                }
                else
                {
                    printf("invalid\n");
                }
            }





        }





        else if(choice==5)
        {


            if(len==0)
            {
                printf("list is empty\n");
            }
            else
            {


                printf("\nEnter the position (index) to delete from: ");
                scanf("%d", &pos);
                if(pos>=0&&pos<len)
                {
                    for(i=pos; i<len; i++)
                    {

                        arr[i]=arr[i+1];//left shift

                    }
                    len--;

                    printf("The current array list is: ");
                    for (i=0; i<len; i++)
                    {
                        printf("%d ",arr[i]);

                    }
                    printf("the max size of array list is %d",n);


                }
                else
                {

                    printf("invaild index\n");
                }


                ///WRITE CODE FOR DELETION (OPTIONAL, BUT YOU'LL GET BONUS MARKS)

            }
        }


        else if(choice==0)
            break;

        else
        {
            printf("\nWrong Choice. Enter again.\n\n");
            goto err;//could have use loop also
        }

    }
    return 0;
}

