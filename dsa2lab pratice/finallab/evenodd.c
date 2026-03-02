#include<stdio.h>
struct evenodd{
    int even;
    int odd;
};
typedef struct evenodd evenodd;
evenodd findcount(int arr[],int low,int high)
{
    if(low==high)
    {

      if(arr[low]%2==0)
    return(evenodd){1,0};
    else
    return (evenodd){0,1};
    }
    else if(low+1==high)
    {
        int even_count=(arr[low]%2==0)+(arr[high]%2==0);
        int odd_count=(arr[low]%2!=0)+(arr[high]%2!=0);
        return(evenodd){even_count,odd_count};

    }
    else
    {
        int mid=(low+high)/2;
        evenodd left=findcount(arr,low,mid);
        evenodd right=findcount(arr,mid+1,high);
        evenodd result;
        result.even=left.even+right.even;
        result.odd=left.odd+right.odd;
        return result;
    }
}

int main()
{
    int n;

    // Input the number of elements
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int arr[n];

    // Input the elements of the array
    printf("Enter the elements of the array: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Find the even and odd count in the array
    evenodd result = findcount(arr, 0, n - 1);

    // Output the results
    printf("Even count: %d\n", result.even);
    printf("Odd count: %d\n", result.odd);

    return 0;
}
