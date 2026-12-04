#include <stdio.h>

#define ARRAY_SIZE 2


int main(void)
{
    unsigned int nums[ARRAY_SIZE];
    for (size_t i = 0; i < ARRAY_SIZE; i++)
    {
        scanf("%u", &nums[i]);
    }
    unsigned int buffer[nums[1]];
    unsigned int n = nums[0];

    for(size_t i = 0; i < nums[1]; i++)
    {
        buffer[i] = 0;
    }

    size_t count = 0;

    while (n > 0 && count < nums[1])
    {
        for (size_t i = 0; i < nums[1] - 1; i++)
        {
            buffer[i] = buffer[i + 1];
        }
        count++;
        buffer[nums[1]] = n % 2;
        n = n / 2;
    }

    unsigned int result = 0;

    for (size_t i = nums[1]; i > (nums[1] - count); i--)
    {
        result = result * 2 + buffer[i - 1];
    }

    printf("%u", result);

    putchar('\n');
    
    
    return 0;
}