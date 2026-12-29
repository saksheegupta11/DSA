
#include <bits/stdc++.h>
using namespace std;

void multimapContainer() {

    multimap<int, int> mmp;

    // 1. insert()
    mmp.insert({1, 10});
    mmp.insert({2, 20});
    mmp.insert({1, 30});
    mmp.insert({3, 40});
    mmp.insert({2, 50});

    // 2. emplace()
    mmp.emplace(4, 60);
    mmp.emplace(3, 70);

    cout << "Multimap elements:\n";

    for(auto it : mmp) {
        cout << it.first << " : " << it.second << "\n";
    }

    // 3. find()
    auto it = mmp.find(2);

    if(it != mmp.end()) {
        cout << "\nfind(2): "
             << it->first << " -> " << it->second << "\n";
    }

    // 4. count()
    cout << "\nCount of key 1: " << mmp.count(1) << "\n";

    // 5. lower_bound()
    auto it1 = mmp.lower_bound(2);

    if(it1 != mmp.end()) {
        cout << "lower_bound(2): "
             << it1->first << " -> " << it1->second << "\n";
    }

    // 6. upper_bound()
    auto it2 = mmp.upper_bound(2);

    if(it2 != mmp.end()) {
        cout << "upper_bound(2): "
             << it2->first << " -> " << it2->second << "\n";
    }

    // 7. equal_range()
    auto range = mmp.equal_range(2);

    cout << "\nValues of key 2: ";

    for(auto i = range.first; i != range.second; i++) {
        cout << i->second << " ";
    }
    cout << "\n";

    // 8. erase(key)
    mmp.erase(1);

    cout << "\nAfter erase(1):\n";

    for(auto it : mmp) {
        cout << it.first << " : " << it.second << "\n";
    }

    // 9. erase(iterator)
    auto it3 = mmp.find(3);

    if(it3 != mmp.end()) {
        mmp.erase(it3);
    }

    // 10. erase(start_iterator, end_iterator)
    auto it4 = mmp.find(3);
    auto it5 = mmp.find(4);

    if(it4 != mmp.end() && it5 != mmp.end()) {
        mmp.erase(it4, it5);
    }

    cout << "\nAfter erase operations:\n";

    for(auto it : mmp) {
        cout << it.first << " : " << it.second << "\n";
    }

    // 11. size()
    cout << "\nSize of mmp: " << mmp.size() << "\n";

    // 12. empty()
    cout << "Is mmp empty?: " << mmp.empty() << "\n";

    // 13. swap()
    multimap<int, int> mmp2;

    mmp2.insert({10, 100});
    mmp2.insert({20, 200});

    mmp.swap(mmp2);

    cout << "\nAfter swapping, mmp:\n";

    for(auto it : mmp) {
        cout << it.first << " : " << it.second << "\n";
    }

    // 14. clear()
    mmp.clear();

    cout << "\nSize after clear(): " << mmp.size() << "\n";
}

int main() {
    multimapContainer();
    return 0;
}
