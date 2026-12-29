#include <bits/stdc++.h>
using namespace std;

void stack1() {
    stack<int> st;

    st.push(9);
    st.push(7);
    st.push(5);
    st.push(2);
    st.push(2);
    st.emplace(5);

    // Printing stack elements
    cout << "Stack elements: ";
    stack<int> temp = st;

    while (!temp.empty()) {
        cout << temp.top() << " ";
        temp.pop();
    }

    cout << endl;

    // top()
    cout << "Top element: " << st.top() << endl;

    // pop()
    st.pop();
    cout << "After pop(), top element: " << st.top() << endl;

    // size()
    cout << "Size: " << st.size() << endl;

    // empty()
    cout << "Is stack empty? " << st.empty() << endl;

    // swap()
    stack<int> st1, st2;

    st1.push(10);
    st1.push(20);
    cout << "Before swap, st1 top: " << st1.top() << endl;

    st2.push(30);
    st2.push(40);
    cout << "Before swap, st2 top: " << st1.top() << endl;

    st1.swap(st2);

    cout << "After swap, st1 top: " << st1.top() << endl;
    cout << "After swap, st2 top: " << st2.top() << endl;
}

int main() {
    stack1();
    return 0;
}