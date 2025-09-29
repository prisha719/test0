#include<stdio.h>

int main()
{
    int a,b,c;

    printf("Enter value of a: ");
    scanf("%d",&a);

     printf("Enter value of b: ");
     scanf("%d",&b);

     printf("Enter value of c: ");
     scanf("%d",&c);

    if(a>=b)
    {
        
        if (a>=c)
        {
            printf("A is Max");
        
        }
        else{

            printf("C is Max");
        }
        
    }

     else
     {
        if (b>=c)
        {
            printf("B is Max");
        
        }
        else
        {
            printf("C is Max");
        }
        
    }


    return 0;

}