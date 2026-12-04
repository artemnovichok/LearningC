//массивы и указатели

#include<stdio.h>

#define ARRAY_SIZE 5

//макрос поиска размера массива
#define SIZE_ARR(x) (sizeof(x) / sizeof(x[0]))

//const size_t size = 5; 
//p.s size_t - это хорошая практика


void print_static_array(int arr[], size_t size);

int globalInt = 10;
int unInit;


int main()
{
    //статический массив
    int arr[ARRAY_SIZE];
    int arr1[ARRAY_SIZE] = {1,2,3};
    int arr2[] = {1,2,3};
    //int arrError[]; 

    //vla массивы - вредны для производительности
    // int n;
    // scanf("%d", &n);
    // int arrayVLA[n];

    //динамический массив
    //формируются с функциями по работе памяти
    //calloc
    //malloc
    //realloc
    //free

    //как работать с массивами

    for(size_t i = 0; i < ARRAY_SIZE; i++) //чтобы получить длину массива можно использовать деление размера массива (sizeof) на размер 0 элемента
    {
        scanf("%d", &arr[i]);
    }

    //inplace - алгоритм не создающий доп каких-то структур данных

    for (size_t i = 0; i < ARRAY_SIZE / 2; i++)
    {
        int t = arr[i];
        arr[i] = arr[ARRAY_SIZE - 1 - i];
        arr[ARRAY_SIZE - 1 - i] = t;
    }
    
    print_static_array(arr, ARRAY_SIZE);

    //многомерные массивы

    int array0m[][ARRAY_SIZE] = { { 1 , 2 , 3, 4, 5}, {1,2,3} }; //размер 10 * sizeof(int), оставшиеся элементы 0 будут

    //указатели

    int *p = NULL; //* - указатель, говорит что прога должна указывать именно на тип int
    int x = 10;
    p = &x;
    printf("%p - x \n %p - p  \n %p - main \n %p - global \n %d - unInit \n", p, &p, &main, &globalInt, &unInit);



    return 0;
}


void print_static_array(int arr[], size_t size)
{
    for(size_t i = 0; i < size; i++)
    {
        printf("%d", arr[i]);
    }
    putchar('\n');
}