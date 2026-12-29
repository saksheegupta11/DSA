#include <bits/stdc++.h>
using namespace std;

void deque1() {
    deque<int> dq1;

    // 1. push_back()
    dq1.push_back(2);
    cout << "push_back(): ";
    for (auto it : dq1) {
        cout << it << " ";
    }

    // 2. emplace_back()
    cout << "\nemplace_back(): ";
    dq1.emplace_back(57);
    for (auto it : dq1) {
        cout << it << " ";
    }

    // 3. push_front()
    cout << "\npush_front(): ";
    dq1.push_front(10);
    for (auto it : dq1) {
        cout << it << " ";
    }

    // 4. emplace_front()
    cout << "\nemplace_front(): ";
    dq1.emplace_front(20);
    for (auto it : dq1) {
        cout << it << " ";
    }

    // 5. pop_back()
    cout << "\npop_back(): ";
    dq1.pop_back();
    for (auto it : dq1) {
        cout << it << " ";
    }

    // 6. pop_front()
    cout << "\npop_front(): ";
    dq1.pop_front();
    for (auto it : dq1) {
        cout << it << " ";
    }

    // 7. front()
    cout << "\nfront(): " << dq1.front();

    // 8. back()
    cout << "\nback(): " << dq1.back();

    cout << endl;
}

int main() {
    deque1();
    return 0;
}
