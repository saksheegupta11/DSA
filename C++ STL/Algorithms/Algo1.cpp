#include <bits/stdc++.h>
using namespace std;

void sortAlgo1(){
    int arr[] = {93,7,5,3,2,17,4,5,6,900,9};
    int arr_size = sizeof(arr)/sizeof(arr[0]);
    cout<<"Array 1: ";
    for(auto it:arr){
        cout<<it<<" ";
    }
    // for(int i=0; i<arr_size; i++){
    //     cout<<arr[i]<<" ";
    // }
    cout<<endl;
    
    cout<<"Sorted Array 1 (in ascending order): ";
    sort(arr, arr+arr_size);
    for(auto it:arr){
        cout<<it<<" ";
    }
    // for(int i=0; i<arr_size; i++){
    //     cout<<arr[i]<<" ";
    // }
    cout<<endl;
    
    cout<<"Sorted Array 1 (in descending order): ";
    sort(arr, arr+arr_size, greater<int>());
    for(auto it:arr){
        cout<<it<<" ";
    }
    // for(int i=0; i<arr_size; i++){
    //     cout<<arr[i]<<" ";
    // }
    cout<<endl;
}

void sortAlgo2(){
    vector<int> v = {9,9,8,1,4,9,1,3,8,5};
    cout<<"Array 2: ";
    for(auto it : v){
        cout<<it<<" ";
    }
    cout<<endl;
    
    cout<<"Sorted Array 2 (in ascending order): ";
    sort(v.begin(), v.end());
    for(auto it : v){
        cout<<it<<" ";
    }
    cout<<endl;
    
    cout<<"Sorted Array 2 (in descending order): ";
    sort(v.begin(), v.end(), greater<int>());
    for(auto it : v){
        cout<<it<<" ";
    }
    cout<<endl;
}

bool comp(pair<int,int> p1, pair<int,int> p2){
    if(p1.second<p2.second){
        return true;
    }
    if(p1.second>p2.second){
        return false;
    }
    if(p1.first>p2.first){
        return true;
    }
    else{
        return false;
    }
}
void sortAlgo3(){
    pair<int,int> arr[] = {{1,9}, {9,2}, {3,7}, {4,8}, {10,2}, {101,120}, {9,7}};
    cout<<"Array 3: ";
    for(auto it : arr){
        cout<<"{"<<it.first<<","<<it.second<<"} ";
    }
    cout<<endl;
    
    // sort the array in increasing order of second element, if second element is same then sort them in decreasing order of first element
    int size = sizeof(arr)/sizeof(arr[0]);
    cout<<"Sorted Array 3: ";
    sort(arr, arr+size, comp);
    for(auto it : arr){
        cout<<"{"<<it.first<<","<<it.second<<"} ";
    }
    cout<<endl;
    
}

int main() {
    sortAlgo1();
    sortAlgo2();
    sortAlgo3();

    return 0;
}
