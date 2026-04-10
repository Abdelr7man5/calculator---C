#include <cs50.h>
#include <stdio.h>

int add (int a , int b);
int subtract(int a, int b);
int multiply (int a, int b);
float divide (int a, int b);

int main (void)
{
    int x = get_int("what is x: ");
    int y = get_int("what is y: ");

    printf("addition: %i\n", add(x,y));
    printf("subtraction: %i\n", subtract(x,y));
    printf("Multiplication: %i\n", multiply(x,y));
    printf("Division: %.2f\n", divide(x,y));
}
int add (int a , int b)
{
    return a+b;
}
int subtract (int a, int b)
{
    return a-b;
}
int multiply (int a, int b)
{
    return a*b;
}

float divide (int a, int b)
{
    if (b != 0)
    {
        return (float)a/b;
    }
    else
    {
        printf("Error: Division by zero is undefined!\n");
        return 0.0;
    }
}
