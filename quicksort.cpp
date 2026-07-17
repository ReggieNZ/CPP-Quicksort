#include <iostream>
#include <vector>
#include <utility> // For std::swap

// This function takes the last element as pivot, places
// the pivot element at its correct position in sorted
// array, and places all smaller elements to left of pivot
// and all greater elements to right of pivot.
int partition(std::vector<int>& arr, int low, int high) {
    int pivot = arr[high]; // Choosing the last element as pivot
    int i = low - 1;       // Index of the smaller element

    for (int j = low; j < high; j++) {
        // If current element is smaller than or equal to pivot
        if (arr[j] <= pivot) {
            i++; // Increment index of smaller element
            std::swap(arr[i], arr[j]);
        }
    }
    // Place the pivot in its correct sorted position
    std::swap(arr[i + 1], arr[high]);
    return i + 1; // Return the partitioning index
}

// The main function that implements QuickSort
// low  --> Starting index,
// high --> Ending index
void quickSort(std::vector<int>& arr, int low, int high) {
    
    if (low < high) {
        // pi is partitioning index, arr[pi] is now at right place
        int pi = partition(arr, low, high);

        // Separately sort elements before partition and after partition
        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

// Helper function to print the vector
void printVector(const std::vector<int>& arr) {
    for (int num : arr) {
        std::cout << num << " ";
    }
    std::cout << "\n";
}

int main() {
    std::vector<int> data = {10, 7, 8, 9, 1, 5};
    int n = data.size();

    std::cout << "Unsorted array: ";
    printVector(data);

    // Call quickSort on the entire range
    quickSort(data, 0, n - 1);

    std::cout << "Sorted array:   ";
    printVector(data);

    return 0;
}
