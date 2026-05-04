// //bubble sort in c++
// #include<iostream>
// using namespace std;
// void bubbleSort(int arr[],int n){
//     for(int i = 0;i<n;i++){
//         for(int j=0;j<n-i-1;j++){
//             if(arr[i]>arr[i+1]){
//                 //swap
//                 int temp = arr[i];
//                 arr[i]=arr[i+1];
//                 arr[j+1]=temp;
//             }
//         }
//     }
// }

// int main()
// {
//     int arr[] = {7,4,5,2};
//     int n = sizeof(arr)/sizeof(arr[0]);

//     bubbleSort(arr,n);
//     for (int i = 0; i < n; i++)
//     {
//         cout<<arr[i]<<" ";
//     }
//     return 0;
// }



//another bubble sort
#include<iostream>
using namespace std;
void bubbleSort(int arr[],int n){
    for(int i = 0;i<n;i++){
        for(int j=0;j<n-i-1;j++){
            if(arr[j]>arr[j+1]){
                //swap
                int temp = arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    }  
}

int main()
{
    int arr[] = {9,3,8,1};
    int n = sizeof(arr)/sizeof(arr[0]);

    bubbleSort(arr,n);
    for (int i = 0; i < n; i++)
    {
        cout<<arr[i]<<" ";
    }
    return 0;
}
 


//optimized bubble sort
// #include<iostream>
// using namespace std;
// void bubbleSort(int arr[],int n){
//     bool swapped;
//     for(int i = 0;i<n;i++){
//         swapped = false;                
//         for(int j=0;j<n-i-1;j++){
//             if(arr[j]>arr[j+1]){
//                 //swap
//                 int temp = arr[j];
//                 arr[j]=arr[j+1];
//                 arr[j+1]=temp;
//                 swapped = true;
//             }
//         }
//         if(swapped == false){
//             break;
//         }
//     }  
// }   

// int main()
// {
//     int arr[] = {10, 5, 6, 20, 0};
//     int n = sizeof(arr)/sizeof(arr[0]);

//     bubbleSort(arr,n);
//     for (int i = 0; i < n; i++)
//     {
//         cout<<arr[i]<<" ";
//     }
//     return 0;
// }



//String sort
// #include<iostream>
// #include<string>
// using namespace std; 
// void bubbleSort(string arr[],int n){
//     bool swapped;
//     for(int i = 0;i<n;i++){
//         swapped = false;                
//         for(int j=0;j<n-i-1;j++){
//             if(arr[j]>arr[j+1]){
//                 //swap
//                 string temp = arr[j];
//                 arr[j]=arr[j+1];
//                 arr[j+1]=temp;
//                 swapped = true;
//             }
//         }
//         if(swapped == false){
//             break;
//         }
//     }  
// }   

// int main()
// {
//     string arr[] = {"banana", "apple", "cherry", "date"};
//     int n = sizeof(arr)/sizeof(arr[0]);

//     bubbleSort(arr,n);
//     for (int i = 0; i < n; i++)
//     {
//         cout<<arr[i]<<" ";
//     }
//     return 0;
// }



//sorting student marks with names
// A - 78, B - 45,   C - 92, D - 60
// #include <iostream>
// #include <string>
// using namespace std;

// struct Student {
//     string name;
//     int marks;
// };

// void bubbleSort(Student arr[], int n)
// {
//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < n - i - 1; j++) {
//             if (arr[j].marks > arr[j + 1].marks) {
//                 // Swap
//                 swap(arr[j], arr[j + 1]);
//             }
//         }
//     }
// }
 
// int main()
// {
//     Student arr[] = {{"A", 78}, {"B", 45}, {"C", 92}, {"D", 60}};
//     int n = sizeof(arr) / sizeof(arr[0]);

//     bubbleSort(arr, n);

//     cout << "Students sorted by marks:" << endl;
//     for (int i = 0; i < n; i++) {
//         cout << arr[i].name << " - " << arr[i].marks << endl;
//     }
//     return 0;
// }

