
#include<stdio.h>
float power(float x,float y)
{    float temp;
    if(y==0)
        return 1;
        temp=power(x,y/2);
        if((int)y%2==0)
            return temp*temp;
        else
        {
            if(y>0)
                return x*temp*temp;
            else
                return (temp*temp)/x;
        }

}
int main()
{
    float x=4;
    float y=0.5;
    printf("%f ",power(x,y));
}
