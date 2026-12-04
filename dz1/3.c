#include <stdio.h>

#define ARRAY_SIZE 1000
#define ALPHABET_SIZE 52
#define SPACE_CHAR 32
#define STOP_CODE -2

//like 65-90 - bolshie, 97-122 - malie

int GetCezarCode(int value, int N);
int GetCharFixedIndex(int value);
void PrintCharNormolized(int value);

int main()
{
    int array[ARRAY_SIZE];
    int currentIndex = 0;
    char currentChar;
    int N = 0;
    scanf("%d", &N);
    while (currentIndex < ARRAY_SIZE && scanf("%c", &currentChar) && currentChar != '\n' && currentChar != '.')
    {
        array[currentIndex] = GetCezarCode(GetCharFixedIndex(currentChar), N);
        currentIndex++;
    }
    array[currentIndex] = -2;
    currentIndex = 1;
    while (array[currentIndex] != -2)
    {
        PrintCharNormolized(array[currentIndex]);
        currentIndex++;
    }
    
    
    putchar('.');
    putchar('\n');
    
    return 0;
}



int GetCezarCode(int value, int N)
{
    int fixedValue = value;
    if(fixedValue != -1)
    {
        fixedValue = (value + N) % ALPHABET_SIZE;
    }
    return fixedValue;
}

void PrintCharNormolized(int value)
{
    if (value == -1) {
        putchar(' ');
    } else if (value < 26) {
        putchar('A' + value);
    } else {
        putchar('a' + (value - 26));
    }
}

int GetCharFixedIndex(int value)
{
    if(value == SPACE_CHAR)
    {
        return -1;
    }
    int fixer = 0;
    if (value > 90)
    {
        fixer = -6;
    }
    return value - 'A' + fixer;
}