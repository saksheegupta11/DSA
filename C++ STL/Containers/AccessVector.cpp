#include <bits/stdc++.h>
using namespace std;

void vector1() {
    vector<int> vec1;

    vec1.push_back(1);
    vec1.emplace_back(57);

    cout << "Vector of Integers:" << endl;

    for (int i = 0; i < vec1.size(); i++) {
        cout << vec1[i] << " ";
    }
    cout << endl;
}

void vector2() {
    vector<pair<int, int>> vec2;

    vec2.push_back({10, 20});
    vec2.emplace_back(30, 40);

    cout << "\nVector of Pairs:" << endl;

    for (int i = 0; i < vec2.size(); i++) {
        cout << vec2[i].first << " "<< vec2[i].second << endl;
    }
}

void vector3(){
    vector<int> vec3 = {20, 15, 13, 9, 7};
    cout<<"Accessing elements of vector using specific position: \n";
    vector<int>::iterator it1 = vec3.begin();
    cout<<"Using begin(): "<< *it1<<endl;
    vector<int>::iterator it2 = vec3.end()-1;
    cout<<"Using end(): "<< *it2<<endl;
    vector<int>::reverse_iterator it3 = vec3.rend()-1;
    cout<<"Using rend(): "<< *it3<<endl;
    vector<int>::reverse_iterator it4 = vec3.rbegin();
    cout<<"Using rbegin(): "<< *it4<<endl;
    cout<<"Using back(): "<<vec3.back()<<endl;
}

void vector4(){
    vector<int> vec4 = {10,20,30,40,50};
    cout<<"Accessing elements of vector using iterators: \n";
    cout<< "Using simple loop: ";
    for(vector<int>::iterator it=vec4.begin(); it!=vec4.end(); it++){
        cout<< *it<< " ";
    }
    cout<< "\nLoop using auto: ";
    for(auto it=vec4.begin(); it!=vec4.end(); it++){
        cout<< *it<< " ";
    }
    cout<< "\nUsing loop in simplest form: ";
    for(auto it:vec4){
        cout<<it<< " ";
    }
    cout<<endl;
}

int main() {
    vector1();
    vector2();
    vector3();
    vector4();

    return 0;
}
