//WAP to calculate the factorial of number the with no argument
#include <iostream>
using namespace std;

int getFactorial()
{
    int num = 5;
    int fact = 1;
    for (int i = 1; i<= num; i++)
    {
        fact *= i;
    }
    return fact;
}

int main()
{
    int result;
    result = getFactorial();
    cout << "Factorial is: " << result;
    return 0;
}

// Finding Minimum Element in Array
// concept : transversal + comparision

int findMin(int arr[], int n){
    int min = arr[0];
    for(int i=1; i < n; i++){
        if(arr[i]<min)
        min = arr[i];

    }
    return min;
}


//*// Traversal + Comparison
//Find minimum element in array 
#include <iostream>
using namespace std;

int findMin(int arr[], int n) {
    int minimum = arr[0];

    for (int i = 1; i < n; i++) {
        if (arr[i] < minimum) {
            minimum = arr[i];
        }
    }

    return minimum;
}

int main() {
    int arr[] = {5, 2, 8, 1, 9};
    int n = sizeof(arr) / sizeof(arr[0]);

    cout << "Smallest number is: " << findMin(arr, n);

    return 0;
}

//*// String Traversal
//Linear search in string (Pattern matching)
#include <iostream>
using namespace std;

int main()
{
    string str = "Hello, World!";
    char key = 'o';

    for (int i = 0; i < str.length(); i++)
    {
        if (str[i] == key)
        {
            cout << "Character found at index " << i << endl;
            return 0;
        }
    }

    cout << "Character not found" << endl;
    return 0;
}