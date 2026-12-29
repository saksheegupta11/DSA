
#include <bits/stdc++.h>
using namespace std;

void mapContainer() {

    // 1. Declaration and insertion
    map<int, int> mpp;

    mpp[1] = 2;
    mpp.emplace(3, 1);
    mpp.emplace(9, 7);
    mpp.emplace(7, 9);
    mpp.insert({4, 5});
    mpp.insert({6, 8});
    mpp.insert({2, 4});

    cout << "Key : Values\n";

    for(auto it : mpp) {
        cout << it.first << " : " << it.second << "\n";
    }

    // 2. Map with pair as key
    map<pair<int, int>, int> mpp1;

    mpp1[{2, 3}] = 10;

    cout << "\nPair key value: " << mpp1[{2, 3}] << "\n";

    // 3. find()
    auto it = mpp.find(2);

    if(it != mpp.end()) {
        cout << "\nfind(2): "<< it->first << " -> " << it->second << "\n";
    }
    else {
        cout << "\nKey not found\n";
    }

    // 4. lower_bound()
    auto it1 = mpp.lower_bound(3);

    if(it1 != mpp.end()) {
        cout << "lower_bound(3): "<< it1->first << " -> " << it1->second << "\n";
    }

    // 5. upper_bound()
    auto it2 = mpp.upper_bound(3);

    if(it2 != mpp.end()) {
        cout << "upper_bound(3): "<< it2->first << " -> " << it2->second << "\n";
    }

    // 6. size()
    cout << "\nSize of mpp: " << mpp.size() << "\n";

    // 7. empty()
    cout << "Is mpp empty?: " << mpp.empty() << "\n";

    // 8. erase()
    mpp.erase(2);

    cout << "Size of mpp after erase(): "<< mpp.size() << "\n";

    // 9. Map with int key and pair value
    map<int, pair<int, int>> mpp_a;
    map<int, pair<int, int>> mpp_b;

    mpp_a[2] = {9, 7};
    mpp_a[4] = {5, 2};
    mpp_a[8] = {8, 2};
    mpp_a[6] = {7, 3};
    mpp_a[10] = {3, 0};

    cout << "\nMap A:\n";

    for(auto it_a : mpp_a) {
        cout << it_a.first << " : "<< it_a.second.first << ", "<< it_a.second.second << "\n";
    }

    mpp_b[1] = {9, 7};
    mpp_b[3] = {5, 2};
    mpp_b[9] = {9, 3};
    mpp_b[7] = {0, 3};
    mpp_b[5] = {2, 5};

    cout << "\nMap B:\n";

    for(auto it_b : mpp_b) {
        cout << it_b.first << " : "<< it_b.second.first << ", "<< it_b.second.second << "\n";
    }

    // 10. swap()
    mpp_a.swap(mpp_b);

    cout << "\nAfter swapping, mpp_a = \n";

    for(auto it_a : mpp_a) {
        cout << it_a.first << " : "<< it_a.second.first << ", "<< it_a.second.second << "\n";
    }

    cout << "\nAfter swapping, mpp_b = \n";

    for(auto it_b : mpp_b) {
        cout << it_b.first << " : "<< it_b.second.first << ", "<< it_b.second.second << "\n";
    }
}

int main() {
    mapContainer();

    return 0;
}
