 // Find the largest element in an array
#include <iostream>
using namespace std;

int main() {
    int arr[] = {3,2,1,5,2};
    int size = sizeof(arr)/sizeof(arr[0]);
    for(int i=0; i<size; i++){
        cout << arr[i] << " ";
    }

    int largest = arr[0];
    for(int i=0; i<size; i++){
        if(arr[i]>largest) {
            largest = arr[i];
        }
    }
    cout << "\nLargest element: " << largest;

    return 0;
}