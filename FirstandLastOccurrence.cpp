#include <iostream>
using namespace std;

int main() {
    int arr[] = {1,2,3,2,4,2};
    int n = 6, key = 2;

    int first = -1, last = -1;

    for(int i=0;i<n;i++) {
        if(arr[i] == key) {
            if(first == -1) first = i;
            last = i;
        }
    }

    cout << "First Occurrence: " << first << endl;
    cout << "Last Occurrence: " << last << endl;

    return 0;
}