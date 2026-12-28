
#include <bits/stdc++.h>
using namespace std;

void multiSet() {
    multiset<int> ms;

    // 1. insert()
    ms.insert(10);
    ms.insert(20);
    ms.insert(30);
    ms.insert(20);
    ms.insert(40);
    ms.insert(50);
    ms.insert(30);

    cout << "After insert(), ms: ";
    for (auto it : ms) {
        cout << it << " ";
    }
    cout << endl;

    // 2. emplace()
    ms.emplace(70);
    ms.emplace(30);

    cout << "After emplace(), ms: ";
    for (auto it : ms) {
        cout << it << " ";
    }
    cout << endl;

    // 3. find()
    auto it = ms.find(30);

    if (it != ms.end()) {
        int index = distance(ms.begin(), it);

        cout << "Value found: " << *it << endl;
        cout << "Index: " << index << endl;
    }
    else {
        cout << "Element not found" << endl;
    }

    // 4. count()
    cout << "count(20): " << ms.count(20) << endl;
    cout << "count(100): " << ms.count(100) << endl;

    // 5. lower_bound()
    auto it1 = ms.lower_bound(30);

    if (it1 != ms.end()) {
        cout << "lower_bound(30): " << *it1 << endl;
    }
    else {
        cout << "No lower bound found" << endl;
    }

    // 6. upper_bound()
    auto it2 = ms.upper_bound(30);

    if (it2 != ms.end()) {
        cout << "upper_bound(30): " << *it2 << endl;
    }
    else {
        cout << "No upper bound found" << endl;
    }

    // 7. erase(value)
    ms.erase(20);

    cout << "After erase(20): ";
    for (auto it : ms) {
        cout << it << " ";
    }
    cout << endl;

    // 8. erase(iterator)
    auto it3 = ms.find(30);
    ms.erase(it3);

    cout << "After erase(iterator): ";
    for (auto it : ms) {
        cout << it << " ";
    }
    cout << endl;

    // 9. erase(it1, it2)
    auto start = ms.find(30);
    auto end = ms.find(70);

    ms.erase(start, end);

    cout << "After erase(it1, it2): ";
    for (auto it : ms) {
        cout << it << " ";
    }
    cout << endl;

    // 10. size()
    cout << "size(): " << ms.size() << endl;

    // 11. empty()
    cout << "empty(): " << ms.empty() << endl;

    // 12. swap()
    multiset<int> ms1 = {1, 2, 2, 3, 3, 3, 7};
    multiset<int> ms2 = {9, 5, 5, 2, 2, 5, 0};

    ms1.swap(ms2);

    cout << "After swap(), ms1: ";
    for (auto it : ms1) {
        cout << it << " ";
    }
    cout << endl;

    cout << "After swap(), ms2: ";
    for (auto it : ms2) {
        cout << it << " ";
    }
    cout << endl;

    // 13. clear()
    ms.clear();

    cout << "After clear(): " << ms.size() << endl;
}

int main() {
    multiSet();
    return 0;
}
