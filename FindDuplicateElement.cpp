#include <iostream>
using namespace std;

int main() {
    int arr[] = {1,2,3,2,4,5};
    int n = 6;

    for(int i=0;i<n;i++) {
        for(int j=i+1;j<n;j++) {
            if(arr[i] == arr[j]) {
                cout << "Duplicate: " << arr[i] << endl;
            }
        }
    }
    return 0;
}