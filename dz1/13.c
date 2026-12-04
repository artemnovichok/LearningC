#include <stdio.h>

int pow_int(int value, int degree)
{
    int result = 1;

    for (int i = 0; i < degree; i++)
    {
        result = result * value;
    }

    return result;
}

double pow_float(double value, int degree)
{
    double result = 1;

    for (int i = 0; i < degree; i++)
    {
        result = result * value;
    }

    return result;
}

double factorial(int value)
{
    double result = 1;

    for (int i = value; i > 0; i--)
    {
        result = result * i;
    }

    return result;
}

double Tailor(double value, int poradok)
{
    double result = 0;

    for (int n = 0; n < poradok; n++)
    {
        result += pow_int(-1, n)
                  * pow_float(value, 2 * n + 1)
                  / factorial(2 * n + 1);
    }

    return result;
}

int main(void)
{
    double X = 0;
    int N = 0;

    if (scanf("%lf %d", &X, &N) != 2)
        return 1;

    printf("%.6lf\n", Tailor(X, N));

    return 0;
}