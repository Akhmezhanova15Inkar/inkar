#include <stdio.h>

// линейный поиск
int linear_search(int arr[], int size, int target, int *steps) {
    *steps = 0;

    for (int i = 0; i < size; i++) {
        (*steps)++;

        if (arr[i] == target) {
            return i;
        }
    }

    return -1;
}

// бинарный поиск
int binary_search(int arr[], int size, int target, int *steps) {
    *steps = 0;

    int left = 0;
    int right = size - 1;

    while (left <= right) {
        (*steps)++;

        int middle = (left + right) / 2;

        if (arr[middle] == target) {
            return middle;
        }

        if (arr[middle] < target) {
            left = middle + 1;
        } else {
            right = middle - 1;
        }
    }

    return -1;
}

int main() {
    // маленький массив
    int small[] = {10, 20, 30, 40, 50};

    // средний массив
    int medium[] = {10, 20, 30, 40, 50, 60, 70, 80, 90, 100};

    // большой массив
    int large[] = {
        10, 20, 30, 40, 50, 60, 70, 80, 90, 100,
        110, 120, 130, 140, 150, 160, 170, 180, 190, 200
    };

    int target = 190;
    int steps1, steps2;

    printf("--- сравнение ---\n");

    // маленький массив
    linear_search(small, 5, target, &steps1);
    binary_search(small, 5, target, &steps2);

    printf("маленький массив: линейный поиск - %d шагов, бинарный - %d шагов\n",
           steps1, steps2);

    // средний массив
    linear_search(medium, 10, target, &steps1);
    binary_search(medium, 10, target, &steps2);

    printf("средний массив: линейный поиск - %d шагов, бинарный - %d шагов\n",
           steps1, steps2);

    // большой массив
    linear_search(large, 20, target, &steps1);
    binary_search(large, 20, target, &steps2);

    printf("большой массив: линейный поиск - %d шагов, бинарный - %d шагов\n",
           steps1, steps2);

    // проверка разных ситуаций
    printf("\n--- проверка ---\n");

    printf("начало: %d\n",
           linear_search(small, 5, 10, &steps1));

    printf("середина: %d\n",
           linear_search(small, 5, 30, &steps1));

    printf("конец: %d\n",
           linear_search(small, 5, 50, &steps1));

    printf("нет элемента: %d\n",
           linear_search(small, 5, 99, &steps1));

    // вывод
    printf("\n--- вывод ---\n");
    printf("линейный поиск проверяет элементы по очереди\n");
    printf("бинарный поиск делит массив пополам и обычно делает меньше шагов\n");
    printf("поэтому бинарный поиск быстрее на больших отсортированных массивах\n");
    printf("линейный поиск проще и может использоваться в неотсортированных массивах\n");

    return 0;
}