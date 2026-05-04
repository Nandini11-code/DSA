// list in sorted order
// #include <iostream>
// using namespace std;
// int binarySearch(int arr[], int n, int key)
// {
//     int low = 0, high = n - 1;
//     while (low <= high)
//     {
//         int mid = (low + high) / 2;

//         if (arr[mid] == key)
//             return mid;
//         else if (key < arr[mid])
//             high = mid - 1;
//         else
//         low = mid + 1;
//     }
//     return - 1;
// }
// int main(){
//     int arr[] = {10, 20, 30, 40, 50, 60, 70};
//     int n = sizeof(arr)/sizeof(arr[0]);
//     int key = 50;
//     int result = binarySearch(arr, n, key);

//     if (result != -1)
//     cout << "Element found at index : " << result;

// }

// case study 1 of binary search
// search in rotated array
// // example: arr = [ 4, 5, 6, 7, 0, 1, 2], key = 0
// #include <iostream>
// using namespace std;
// int binarySearch(int arr[], int low, int high, int key) {
//     while (low <= high) {
//         int mid = (low + high) / 2;

//         if (arr[mid] == key)
//             return mid;
//         else if (arr[low] <= arr[mid]) {
//             if (key >= arr[low] && key < arr[mid])
//                 high = mid - 1;
//             else
//                 low = mid + 1;
//         } else {
//             if (key > arr[mid] && key <= arr[high])
//                 low = mid + 1;
//             else
//                 high = mid - 1;
//         }
//     }
//     return -1;
// }
// int main() {
//     int arr[] = {4, 5, 6, 7, 0, 1, 2};
//     int n = sizeof(arr) / sizeof(arr[0]);
//     int key = 0;

//     int result = binarySearch(arr, 0, n - 1, key);

//     if (result != -1)
//         cout << "Element found at index: " << result;
//     else
//         cout << "Element not found in the array.";

//     return 0;
// }


if (sum == 0) {
    cout << "sum is zero" << endl;
}
for (int i = 3; i < 9; i += 3) {
    sum += i;
}
cout << sum;


