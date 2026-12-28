#include <bits/stdc++.h>
using namespace std;

void list1() {
    list<int> ls1;

    ls1.push_back(2);
    cout<<"push_back(): ";
    for (auto it1 : ls1) {
        cout << it1 << " ";
    }
    cout<<"\nemplace_back(): ";
    ls1.emplace_back(57);
    for (auto it2 : ls1) {
        cout << it2 << " ";
    }
    cout<<"\npush_front(): ";
    ls1.push_front(10);
    for (auto it3 : ls1) {
        cout << it3 << " ";
    }
    cout<<"\nemplace_front(): ";
    ls1.emplace_front(20);
    for (auto it4 : ls1) {
        cout << it4 << " ";
    }
    cout << endl;
}

int main() {
    list1();
    return 0;
}