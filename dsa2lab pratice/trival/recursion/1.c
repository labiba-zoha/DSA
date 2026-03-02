#include <stdio.h>


void print(int n)
{
    if (n == 0)
    {
        return;
    }
    print(n - 1);
    printf("%d ", n);
}


void reprint(int n)
{
    if (n == 0)
    {
        return;
    }
    printf("%d ", n);
    reprint(n - 1);
}

int main()
{
    int n = 5;


    print(n);
    printf("\n");


    reprint(n);
    printf("\n");

    return 0;
}
