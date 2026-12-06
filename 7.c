#include<stdio.h>
int main()
{
    int a,b,c,d,addition;
    // Assignment
    printf("enter a and b");
    scanf("%d%d", &a, &b);
    addition = a+b;
    printf("Addition = %d\n",addition);
    // Increment
    c = a++;
    printf("Value of c = %d\n",c);
    //Decrement
    d=a--;
    printf("Value of d= %d\n",d);
    // Relational
    if (a>b)
    printf(" a is greater than b = %d\n",a);
    else 
    printf("a is less than b =%d\n",b);
    //logical
    if ((a>0 && b >0))
    {
        printf("both values are greater than 0\n");

    }
    else {
        printf("both values are less than 0\n");
    }

}


