#include <stdio.h>
int fact(int);
int main()
{
    int n, result;
    printf("Enter a number: ");
    scanf("%d", &n);
    result = fact(n);
    printf("Factorial = %d", result);
    return 0;
}
int fact(int n)
{
    int i, f = 1;
    for(i = 1; i <= n; i++)
    {
        f = f * i;
    }
    return f;
}
