#include <iostream>
#include "Deque2.cpp"
using namespace std;

int main() {
    cout << "'''''creating Deque ''''''\n";
    Deque dq;

    // push_back and push_front
    cout << "\n--- adding orders ---\n";
    dq.push_back(10);
    dq.push_back(20);
    dq.push_front(5);
    dq.push_back(30);
    dq.printDeque();// prints: 5 10 20 30
    cout << dq << endl;// using << operator

    cout << "\n--- completing orders (pop_front) ---\n";
    int removed1 = dq.pop_front();// removes 5
    int removed2 = dq.pop_front();// removes 10
    cout << "Removed: " << removed1 << ", " << removed2 << endl;
    dq.printDeque();// prints 20 30
    dq.printCompletedOrders();// sould print 5, 10

    //  recurring order check
    cout << "\n--- recurring order check ---\n";
    if (dq.isRecurring(10)) {
        cout << "order 10 is recurring, pushing to front\n";
        dq.push_front(10);
    }
    dq.printDeque();

    //copy constructor
    cout << "\n--- testing Copy Constructor ---\n";
    Deque copyDq(dq);
    cout << "copy of deque: " << copyDq << endl;

    //assignment operator
    cout << "\n--- testing Assignment Operator ---\n";
    Deque assignedDq;
    assignedDq = dq;
    cout << "assigned deque: " << assignedDq << endl;

    //testing pop_front on assigned deque
    cout << "\n--- removing from assigned deque ---\n";
    assignedDq.pop_front();     //removes 10
    cout << "assigned deque after pop: " << assignedDq << endl;
    assignedDq.printCompletedOrders();

    //testing isempty
    cout << "\n--- empty check ---\n";
    cout << "original deque is " << (dq.isEmpty() ? "empty" : "not empty") << endl;
    cout << "assigned deque is " << (assignedDq.isEmpty() ? "empty" : "not empty") << endl;

    cout << "\n'''''testing complete '''''\n";
    return 0;
}
