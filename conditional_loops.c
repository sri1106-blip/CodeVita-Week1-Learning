
#include <stdio.h>

int main()
{
    // Exercise 1: Even or Odd
    int n = 10;

    if (n % 2 == 0)
        printf("Even number\n");
    else
        printf("Odd number\n");


    // Exercise 2: Largest of Two Numbers
    int a = 20, b = 30;

    if (a > b)
        printf("Largest: %d\n", a);
    else
        printf("Largest: %d\n", b);


    // Exercise 3: Positive, Negative or Zero
    int num = -5;

    if (num > 0)
        printf("Positive\n");
    else if (num < 0)
        printf("Negative\n");
    else
        printf("Zero\n");


    // Exercise 4: For Loop
    for (int i = 1; i <= 5; i++)
        printf("%d ", i);

    printf("\n");


    // Exercise 5: While Loop
    int j = 1;

    while (j <= 5)
    {
        printf("%d ", j);
        j++;
    }

    return 0;
}
