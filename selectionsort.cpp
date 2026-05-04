#include <iostream>
using namespace std;

void selectionSort(int arr[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        int minIndex = i;
        for (int j = i + 1; j < n; j++)
        {
            if (arr[j] < arr[minIndex])
                minIndex = j;
        }
        // swap
        int temp = arr[i];
        arr[i] = arr[minIndex];
        arr[minIndex] = temp;
    }
}
int main()
{
    int arr[] = {64, 25, 12, 22, 11};
    int n = 5;

    selectionSort(arr, n);
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    return 0;
}


// student marks sorting
// /sorting structure (student by marks) real world dataset
// #include<iostream>
// using namespace std;
// struct student{
//     string name;
//     int marks;
// };
// void selectionSort(student arr[],int n){
//     for(int i =0 ; i<n-1;i++){
//         int minIndex = i;
//         for (int j = i+1;j<n;j++){
//             if(arr[j].marks<arr[minIndex].marks){
//                 minIndex=j;
//             }
//         }
//         swap (arr[i],arr[minIndex]);
//     }
// }
// int main(){
//     student s[]={{"A",78},{"B",45},{"C",90},{"D",60}};
//     int n = 4;

//     selectionSort(s,n);
//     for(int i=0;i<n;i++)
//     cout<<s[i].name<<""<<s[i].marks<<endl;
// }


// 