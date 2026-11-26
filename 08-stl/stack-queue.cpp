// stack-queue.cpp - stack (LIFO) & queue (FIFO)
#include <iostream>
#include <stack>
#include <queue>
using namespace std;

int main() {
    stack<int> st;
    st.push(1); st.push(2); st.push(3);
    cout << "Stack: ";
    while (!st.empty()) { cout << st.top() << " "; st.pop(); }
    cout << endl;

    queue<int> q;
    q.push(1); q.push(2); q.push(3);
    cout << "Queue: ";
    while (!q.empty()) { cout << q.front() << " "; q.pop(); }
    cout << endl;
    return 0;
}
