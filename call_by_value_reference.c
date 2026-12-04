#include <stdio.h>

// Function using Call by Value
void callByValue(int a)
{
    a = a + 10;
    printf("Inside Call by Value: a = %d\n", a);
}

// Function using Call by Reference
void callByReference(int *b)
{
    *b = *b + 10;
    printf("Inside Call by Reference: b = %d\n", *b);
}

int main()
{
    int x, y;

    printf("Enter a number for Call by Value: ");
    scanf("%d", &x);

    printf("Enter a number for Call by Reference: ");
    scanf("%d", &y);

    printf("\n--- Call by Value ---\n");
    printf("Before function call: x = %d\n", x);
    callByValue(x);
    printf("After function call: x = %d\n", x);

    printf("\n--- Call by Reference ---\n");
    printf("Before function call: y = %d\n", y);
    callByReference(&y);
    printf("After function call: y = %d\n", y);

    return 0;
}