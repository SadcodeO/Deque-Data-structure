Deque / Staque Data Structure Project

A custom implementation of a Staque—a hybrid data structure combining stack and queue behaviors—built using a manually managed doubly linked list in C++. The project demonstrates mastery of dynamic memory management, OOP principles, and linked list traversal while following strict assignment specifications.

🚀 Features

Custom Node class using a doubly linked list

Push operations to the front and back

Remove operation from the front (pop-front behavior)

Tracking of completed/removed orders with a vector<int>

Copy constructor & assignment operator (Rule of Three)

Destructor with full memory cleanup

Operator overloading (<<) for clean printing

Fully tested Driver file demonstrating all functionalities
🔧 How It Works

The Staque supports order management with two types of user actions:

1. push_back(order)

Adds a new order to the back, like a queue.

2. push_front(order)

Re-adds recurring customers to the front.

3. pop_front()

Removes the oldest or prioritized order from the front and stores it in a completedOrders list.

4. isRecurring(order)

Checks whether an order has appeared before.

5. printDeque() / printCompletedOrders()

Displays live and completed orders.
🧪 Driver Demo (Driver.cpp)

The project includes a complete test driver that demonstrates:

Creating a deque

Adding orders

Removing orders

Checking recurring orders

Displaying active & completed orders

Testing copy constructor

Testing assignment operator

Ensures full coverage of grading requirements.

🛠️ Technologies Used

C++ (OOP)

Doubly Linked Lists

Dynamic Memory Management

Rule of Three Implementation
