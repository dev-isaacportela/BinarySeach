#include <iostream>
#include <vector>
#include <algorithm>

int binarySearch(const std::vector<int>& arr, int item) {
    int low = 0;
    int high = arr.size() - 1;

    while (low <= high) {
        int mid = (low + high) / 2;
        if (arr[mid] == item) {
            return mid;
        } else if (arr[mid] < item) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    return -1;
}

int partition (std::vector<int>& arr, int left , int right) {
    int pi = arr[right];

    int i = left - 1;
    for (int j = left; j <= right - 1; j++) {
        if (arr[j] <= pi) {
            i++;
            std::swap(arr[i], arr[j]);
        }
    }
    std::swap(arr[i + 1], arr[right]);
    return (i + 1);
}

void quicksort(std::vector<int>& arr, int left, int right) {
    if (left < right) {
        int pi = partition(arr, left, right);
        quicksort(arr, left, pi - 1); //left
        quicksort(arr, pi + 1, right); //right
    }
}
int main() {
    std::vector<int> values = {1 ,4 ,2 ,10, 6, 80, 2, 0, 1, 12, 7};
    int right = values.size() - 1;
    int left = 0;
    quicksort(values, left, right);

    int target = 12;
    int result = binarySearch(values, target);

    if (result != -1) {
        std::cout << "Element found at index: " << result << std::endl;
    } else {
        std::cout << "Element not found." << std::endl;
    }

    return 0;
}