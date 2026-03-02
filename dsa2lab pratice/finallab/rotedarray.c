#include<stdio.h>
int searchinrotedarray(int arr[],int low,int high,int target)
{
    if(low>high)
        return -1;
    int mid=(low+high)/2;
    if(arr[mid]==target)
        return mid;

    if(arr[low]<=arr[mid])
    {
        if(target>=arr[low]&&target<arr[mid])
        {
            return searchinrotedarray(arr,low,mid-1,target);
        }
        else
        {
            return searchinrotedarray(arr,mid+1,high,target);
        }
    }
    if(target>arr[mid]&&target<=arr[high])
    {
        return searchinrotedarray(arr,mid+1,high,target);
    }
    else{
         return searchinrotedarray(arr,low,mid-1,target);
    }
}
int main()
{
     int arr[] = {15, 18, 2, 3, 6, 12};
    int n = sizeof(arr) / sizeof(arr[0]);
    int target;

    printf("Enter the element to search: ");
    scanf("%d", &target);

    int result = searchinrotedarray(arr, 0, n - 1, target);
    if (result != -1) {
        printf("Element %d found at index %d.\n", target, result);
    } else {
        printf("Element %d not found in the array.\n", target);
    }

    return 0;
}
