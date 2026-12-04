#include <stdio.h>






int main(void)
{
    long long mass;
    scanf("%lld", &mass);

    long long ostalosyravn = mass;

    long long tovarAndGiri = mass;
    long long prot = 0;

    long long weight = 1;

    int count = 0;


    while (ostalosyravn > 0)
    {
        int t = ostalosyravn % 3;
        ostalosyravn = ostalosyravn / 3;

        if (t == 1)
        {
            prot += weight;
            count++;
        }
        else if (t == 2)
        {
            tovarAndGiri += weight;
            count++;
            ostalosyravn++;
        }

        weight *= 3;
    }

    if (tovarAndGiri > 1000000 || prot > 1000000)
    {
        printf("-1\n");
    }
    else
    {
        printf("%d\n", count);
    }

    return 0;
}