#include <stdio.h>

int GetMax(int a, int b)
{
    return (a > b) ? a : b;
}

int GetMin(int a, int b)
{
    return (a < b) ? a : b;
}

long long GetProduct(int a, int b)
{
    return (long long)a * b;
}

long long GetSum(int a, int b)
{
    return (long long)a + b;
}

int main(void)
{
    int N = 0;
    scanf("%d", &N);

    int t1 = 0;
    int t2 = 0;
    scanf("%d %d", &t1, &t2);

    int min1 = GetMin(t1, t2);
    int min2 = GetMax(t1, t2);
    int max1 = GetMax(t1, t2);
    int max2 = GetMin(t1, t2);

    int digit = 0;

    for (int i = 2; i < N; i++)
    {
        scanf("%d", &digit);

        if (digit < min1)
        {
            min2 = min1;
            min1 = digit;
        }
        else if (digit < min2)
        {
            min2 = digit;
        }

        if (digit > max1)
        {
            max2 = max1;
            max1 = digit;
        }
        else if (digit > max2)
        {
            max2 = digit;
        }
    }

    long long productMin = GetProduct(min1, min2);
    long long productMax = GetProduct(max1, max2);

    if (productMin > productMax || (productMin == productMax && GetSum(min1, min2) < GetSum(max1, max2)))
    {
        printf("%d %d\n", min1, min2);
    }
    else
    {
        printf("%d %d\n", max2, max1);
    }

    return 0;
}