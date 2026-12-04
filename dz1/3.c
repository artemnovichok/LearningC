#include <stdio.h>

#define ALPHABET_SIZE 26

int main(void)
{
    int N;
    scanf("%d", &N);

    int c;
    int newC;
    while ((c = getchar()) && c != EOF && c != '.')
    {
        if (c == ' ')
        {
            putchar(' ');
            continue;
        }
        if (c >= 'a')
        {
            newC = 'a' + ((c - 'a') + N) % ALPHABET_SIZE;
        }
        else
        {
            newC = 'A' + ((c - 'A') + N) % ALPHABET_SIZE;
        }
        printf("%c", newC);
    }
    
    putchar('.');
    putchar('\n');
    
    return 0;
}