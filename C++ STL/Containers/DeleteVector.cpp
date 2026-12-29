#include <bits/stdc++.h>
using namespace std;

void vector1(){
    vector<int> vec1 = {10,20,12,23};
    cout<<"Deleting single element...\n";
    vec1.erase(vec1.begin()+2);
    for(auto it:vec1){
        cout<<it<<" ";
    }
    cout<<endl;
}

void vector2(){
    vector<int> vec2 = {10,29,88,46,62,39,47,56};
    cout<<"Deleting multiple elements...\n";
    vec2.erase(vec2.begin()+2, vec2.begin()+5);
    for(auto it:vec2){
        cout<<it<<" ";
    }
    cout<<endl;
}

int main() {
    vector1();
    vector2();
    return 0;
}