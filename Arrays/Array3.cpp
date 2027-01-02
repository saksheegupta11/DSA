//Find unique elements in an array / Remove duplicates from an array
#include<bits/stdc++.h>
using namespace std;

int main(){
    int arr[] = {9,7,9,120,33,7,7,9,101,97,33,120,101,120,33,97,101};
    int size = sizeof(arr)/sizeof(arr[0]);
    
    set<int> st;
    for(int i=0; i<size; i++){
        st.insert(arr[i]);
    }
    size = st.size();
    int index = 0;
    for(auto it:st){
        arr[index] = it;
        index++;
    }
    for(int i=0; i<size; i++){
        cout << arr[i] << " ";
    }
    return 0;
}