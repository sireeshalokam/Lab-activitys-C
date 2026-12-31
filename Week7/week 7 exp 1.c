#include <stdio.h>
int fact(int);
int main()
{
    int n, r, ncr, nf, rf, nrf;
    printf("Enter n and r values: ");
    scanf("%d%d", &n, &r);
    nf = fact(n);
    rf = fact(r);
    nrf = fact(n-r);
    ncr = nf / (rf * nrf);
    printf("\n ncr = %d", ncr);
    return 0;
}
int fact(int s)
{
    int i, Fact = 1;
    for(i = 1; i <= s; i++)
    {
        Fact = Fact * i;
    }
   return Fact;
}
