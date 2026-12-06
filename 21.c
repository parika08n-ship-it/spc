
#include <stdio.h>

int main()
{
    int a = 0, b = 1, c, i = 1;

    printf("Fibonacci Series: ");

    while(i <= 10)
    {
        printf("%d ", a);

        c = a + b;
        a = b;
        b = c;

        i++;
    }

    return 0;
}
