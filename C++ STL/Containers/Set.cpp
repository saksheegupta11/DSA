#include <bits/stdc++.h>
using namespace std;

void set1() {
    set<int> st;

    // 1. insert()
    st.insert(10);
    st.insert(20);
    st.insert(30);
    st.insert(40);
    st.insert(50);
    st.insert(60);

    cout << "After insert(): ";
    for (auto it : st) {
        cout << it << " ";
    }
    cout << endl;

    // 2. emplace()
    st.emplace(70);

    cout << "After emplace(): ";
    for (auto it : st) {
        cout << it << " ";
    }
    cout << endl;

    // 3. find()
    auto it = st.find(30);

    if (it != st.end()) {
        int index = distance(st.begin(), it);

        cout << "Value found: " << *it << endl;
        cout << "Index: " << index << endl;
    }
    else {
        cout << "Element not found" << endl;
    }

    // 4. count()
    cout << "count(30): " << st.count(30) << endl;
    cout << "count(100): " << st.count(100) << endl;

    // 5. lower_bound()
    auto it1 = st.lower_bound(30);

    if (it1 != st.end()) {
        cout << "lower_bound(35): " << *it1 << endl;
    }
    else {
        cout << "No lower bound found" << endl;
    }

    // 6. upper_bound()
    auto it2 = st.upper_bound(40);

    if (it2 != st.end()) {
        cout << "upper_bound(40): " << *it2 << endl;
    }
    else {
        cout << "No upper bound found" << endl;
    }

    // 7. erase(value)
    st.erase(20);

    cout << "After erase(20): ";
    for (auto it : st) {
        cout << it << " ";
    }
    cout << endl;

    // 8. erase(iterator)
    auto it3 = st.find(40);
    st.erase(it3);

    cout << "After erase(iterator): ";
    for (auto it : st) {
        cout << it << " ";
    }
    cout << endl;

    // 9. erase(it1, it2)
    auto start = st.find(30);
    auto end = st.find(70);

    st.erase(start, end);

    cout << "After erase(it1, it2): ";
    for (auto it : st) {
        cout << it << " ";
    }
    cout << endl;

    // 10. size()
    cout << "size(): " << st.size() << endl;

    // 11. empty()
    cout << "empty(): " << st.empty() << endl;

    // 12. swap()
    set<int> st1 = {1, 2, 3};
    set<int> st2 = {4, 5, 6};

    st1.swap(st2);

    cout << "After swap(), st1: ";
    for (auto it : st1) {
        cout << it << " ";
    }
    cout << endl;

    cout << "After swap(), st2: ";
    for (auto it : st2) {
        cout << it << " ";
    }
    cout << endl;

    // 13. clear()
    st.clear();

    cout << "After clear(): " << st.size() << endl;
}

int main() {
    set1();
    return 0;
}
