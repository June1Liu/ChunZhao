#include <cstddef>

extern "C" __declspec(dllexport) void bubble_sort(int* array, int length) {
    if (array == nullptr || length <= 1) {
        return;
    }

    for (int i = 0; i < length - 1; ++i) {
        bool swapped = false;
        for (int j = 0; j < length - 1 - i; ++j) {
            if (array[j] > array[j + 1]) {
                int temp = array[j];
                array[j] = array[j + 1];
                array[j + 1] = temp;
                swapped = true;
            }
        }
        if (!swapped) {
            break;
        }
    }
}
