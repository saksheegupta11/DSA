
#include <bits/stdc++.h>
using namespace std;

void queue1() {
    queue<int> q;

    // push()
    q.push(9);
    q.push(7);
    q.push(5);
    q.push(2);
    q.push(2);

    // emplace()
    q.emplace(5);

    // Printing queue elements
    cout << "Queue elements: ";
    queue<int> temp = q;

    while (!temp.empty()) {
        cout << temp.front() << " ";
        temp.pop();
    }

    cout << endl;

    // front()
    cout << "Front element: " << q.front() << endl;

    // back()
    cout << "Back element: " << q.back() << endl;

    // pop()
    q.pop();
    cout << "After pop(), front element: " << q.front() << endl;

    // size()
    cout << "Size: " << q.size() << endl;

    // empty()
    cout << "Is queue empty? " << q.empty() << endl;

    // swap()
    queue<int> q1, q2;

    q1.push(10);
    q1.push(20);
    cout << "Before swap, q1 front: " << q1.front() << endl;

    q2.push(30);
    q2.push(40);
    cout << "Before swap, q2 front: " << q2.front() << endl;

    q1.swap(q2);

    cout << "After swap, q1 front: " << q1.front() << endl;
    cout << "After swap, q2 front: " << q2.front() << endl;
}

int main() {
    queue1();
    return 0;
}
