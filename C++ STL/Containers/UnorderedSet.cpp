
#include <bits/stdc++.h>
using namespace std;

void unorderedSet() {
    unordered_set<int>us;

    // 1. insert()
    us.insert(30);
    us.insert(10);
    us.insert(20);
    us.insert(30);
    us.insert(20);
    us.insert(40);
    us.insert(50);

    cout << "After insert(), us: ";
    for (auto it : us) {
        cout << it << " ";
    }
    cout << endl;

    // 2. emplace()
    us.emplace(70);
    us.emplace(30);

    cout << "After emplace(), us: ";
    for (auto it : us) {
        cout << it << " ";
    }
    cout << endl;

    // 3. find()
    auto it = us.find(30);

    if (it != us.end()) {
        int index = distance(us.begin(), it);

        cout << "Value found: " << *it << endl;
        cout << "Index: " << index << endl;
    }
    else {
        cout << "Element not found" << endl;
    }

    // 4. count()
    cout << "count(20): " << us.count(20) << endl;
    cout << "count(100): " << us.count(100) << endl;

    // 5. erase(value)
    us.erase(20);

    cout << "After erase(20): ";
    for (auto it : us) {
        cout << it << " ";
    }
    cout << endl;

    // 6. erase(iterator)
    auto it3 = us.find(30);
    us.erase(it3);

    cout << "After erase(iterator): ";
    for (auto it : us) {
        cout << it << " ";
    }
    cout << endl;

    // 7. size()
    cout << "size(): " << us.size() << endl;

    // 8. empty()
    cout << "empty(): " << us.empty() << endl;

    // 9. swap()
    unordered_set<int> us1 = {1, 2, 2, 3, 3, 3, 7};
    unordered_set<int> us2 = {9, 5, 5, 2, 2, 5, 0};

    us1.swap(us2);

    cout << "After swap(), us1: ";
    for (auto it : us1) {
        cout << it << " ";
    }
    cout << endl;

    cout << "After swap(), us2: ";
    for (auto it : us2) {
        cout << it << " ";
    }
    cout << endl;

    // 10. clear()
    us.clear();

    cout << "After clear(): " << us.size() << endl;
}

int main() {
    unorderedSet();
    return 0;
}
