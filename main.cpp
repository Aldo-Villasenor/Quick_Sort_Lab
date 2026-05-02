/*
 *Author: Aldo Villasenor
 *Date:04/28/2026
 *Purpose: Implement a Quick Sort Algorithm that uses a Pivot
 */

#include <iostream>
#include <vector>
#include <utility>

int partition(std::vector<int>& numbers, int low, int high) {
    int midpoint = low + (high - low) / 2;
    int pivot = numbers[midpoint];

    int left = low;
    int right = high;

    while (left <= right) {
        while (numbers[left] < pivot) {
            left++;
        }

        while (numbers[right] > pivot) {
            right--;
        }

        if (left <= right) {
            std::swap(numbers[left], numbers[right]);
            left++;
            right--;
        }
    }

    return left;
}

void QuickSort(std::vector<int>& numbers, int low, int high) {
    if (low >= high) {
        return;
    }

    int partitionIndex = partition(numbers, low, high);

    QuickSort(numbers, low, partitionIndex - 1);
    QuickSort(numbers, partitionIndex, high);
}

        void printArray (const std::vector<int>& numbers) {
            for (int num : numbers) {
                std::cout << num << " ";
            }
            std::cout << std::endl;
        }

        int main() {
            std::vector<int> data = {10, 7, 2, 8, 9, 5, 6};

            std::cout << "Original: ";
            printArray(data);

            QuickSort(data, 0, data.size() - 1);

            std::cout << "Sorted: ";
            printArray(data);

            return 0;
        }