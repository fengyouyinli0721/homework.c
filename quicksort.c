#include <stdio.h>

static void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

static int partition(int array[], int low, int high) {
    int pivot = array[high];
    int store = low;

    for (int i = low; i < high; ++i) {
        if (array[i] <= pivot) {
            swap(&array[i], &array[store]);
            ++store;
        }
    }

    swap(&array[store], &array[high]);
    return store;
}

static void quicksort(int array[], int low, int high) {
    if (low >= high) {
        return;
    }

    int pivot_index = partition(array, low, high);
    quicksort(array, low, pivot_index - 1);
    quicksort(array, pivot_index + 1, high);
}

int main(void) {
    int numbers[] = {42, 7, 19, 7, 3, 88, 12, 1};
    int count = (int)(sizeof(numbers) / sizeof(numbers[0]));

    quicksort(numbers, 0, count - 1);

    for (int i = 0; i < count; ++i) {
        if (i > 0) {
            putchar(' ');
        }
        printf("%d", numbers[i]);
    }
    putchar('\n');
    return 0;
}
