#include <bits/stdc++.h>
using namespace std;

void vector1(){
    vector<int> vec1(3,100);
    cout<<"Inserting single element...\n";
    vec1.insert(vec1.begin()+1,300);
    for(auto it:vec1){
        cout<<it<<" ";
    }
    cout<<endl;
}

void vector2(){
    vector<int> vec2(7,30);
    cout<<"Inserting single element multiple times...\n";
    vec2.insert(vec2.begin()+2,4,10);
    for(auto it:vec2){
        cout<<it<<" ";
    }
    cout<<endl;
}

void vector3(){
    cout<<"Copy vector to another vector...\n";
    vector<int> vec3(3,100);
    vector<int> copy(2,200);
    vec3.insert(vec3.begin()+1, copy.begin(), copy.end());
    for(auto it1:vec3){
        cout<<it1<<" ";
    }
    cout<<endl;
    cout<<"Size of vector 3: "<<vec3.size()<<endl;
    cout<<"Pop back() in vector 3: ";
    vec3.pop_back();
    for(auto it2:vec3){
        cout<<it2<<" ";
    }
    vec3.swap(copy);
    cout<<"\nOriginal vector 3: ";
    for(auto it3:vec3){
        cout<<it3<<" ";
    }
    cout<<"\nOriginal copy vector: ";
    for(auto it4:copy){
        cout<<it4<<" ";
    }
    cout<<"\nVector 3 after swapping: ";
    for(auto it5:vec3){
        cout<<it5<<" ";
    }
    cout<<"\nCopy Vector after swapping: ";
    for(auto it6:copy){
        cout<<it6<<" ";
    }
    vec3.clear();
    cout<<"\nClear() in Vector 3: ";
    for(auto it7:vec3){
        cout<<it7;
    }
    cout<<"\nEmpty() in Copy: "<<copy.empty();
}

int main() {
    vector1();
    vector2();
    vector3();
    return 0;
}