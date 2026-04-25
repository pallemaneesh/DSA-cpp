#include <iostream>
#include <algorithm>
using namespace std;

void revarray(int arr[], int n)
{
    int low = 0, high = n - 1;
    while (low < high) {
        std::swap(arr[high], arr[low]);
        high--;
        low++;
    }
}

int main() {
    int arr[] = {1444, 72, 31,32, 34, 75};
    int n = sizeof(arr)/sizeof(arr[0]);
    revarray(arr, n);
    for(int i = 0; i < n; i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;
    return 0;
}