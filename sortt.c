#include <stdio.h>

void bubble_sort(int array[], int size)
{
    for (int i = 0; i < size - 1; i++)
    {
        for (int j = 0; j < size - 1 - i; j++)
        {
            if (array[j] > array[j + 1])
            {
                int temp = array[j];
                array[j] = array[j + 1];
                array[j + 1] = temp;
            }
        }
    }
}

int main()
{
    int array[] = {55, 25, 40, 15, 60};
    int n = 5;

    printf("исходный массив: ");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", array[i]);
    }

    bubble_sort(array, n);
 
    printf("\n отсортированный массив: ");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", array[i]);
    }

    return 0;
}