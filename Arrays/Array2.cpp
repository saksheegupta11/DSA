// Find the second largest element in an array
#include <iostream>
#include <climits>
using namespace std;

int main(){
    int arr[] = {9,7,33,120,97,101};
    int largest = arr[0];
    int secondLargest = INT_MIN;
    int size = sizeof(arr)/sizeof(arr[0]);
    for(int i=0; i<size; i++){
        cout << arr[i] << " ";
    }

    for(int i=0; i<size; i++){
        if(arr[i]>largest){
            largest = arr[i];
        }
    }
    cout << "\nLargest element: " << largest;

    for(int i=0; i<size; i++){
        if(arr[i]>largest){
            secondLargest = largest;
            largest = arr[i];
        }
        else if(arr[i]>secondLargest && arr[i]!=largest) {
            secondLargest = arr[i];
        }
        else{
            cout << "\nNo second largest element found.";
        }
    }
    cout << "\nSecond largest element: " << secondLargest;
    return 0;
}