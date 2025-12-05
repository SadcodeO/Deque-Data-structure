#include <iostream>
#include <vector>
using namespace std;

class Node {
public:
	int orderNumber;
	Node* next;
	Node* prev;
	Node(int order) : orderNumber(order), next(nullptr), prev(nullptr) {}
};

class Deque {
private:
	Node* head;
	Node* tail;
	vector <int> completedOrders; //for storing popped orders

	// santas helper for copy constructor and assignment operator
	void copyFrom(const Deque& original) {
		Node* current = original.head;
		while (current != nullptr) {
			push_back(current->orderNumber);
			current = current->next;
		}
		completedOrders = original.completedOrders;
	}
	//helping hand function for destructor
	void clear() {
		Node* current = head;
		while (current != nullptr) {
			Node* nextNode = current->next;
			delete current;
			current = nextNode;
		}
		head = nullptr;
		tail = nullptr; //resetting head and tail to nullptr so we can fully clear
	}

public:
	Deque() : head(nullptr), tail(nullptr) {}
	// copy constr
	Deque(const Deque& original) {
		copyFrom(original);
	}
	// assignement operator
	Deque& operator=(const Deque& original) {
		if (this != &original) {
			clear();
			copyFrom(original);
		}
		return *this;
	}
	// destructor
	~Deque() {
		clear();
	}
	// Deque operatioms
	//had to open paint really quick LOL
	void push_back(int orderNumber) { // adding to back
		Node* newNode = new Node(orderNumber);
		if (head == nullptr) {
			head = tail = newNode;
		}
		else {
			tail->next = newNode;
			newNode->prev = tail;
			tail = newNode;
		}
	}
	void push_front(int orderNumber) { // adding to front
		Node* newNode = new Node(orderNumber);
		if (head == nullptr) {
			head = tail = newNode;
		}
		else {
			newNode->next = head;
			head->prev = newNode;
			head = newNode;
		}
	}
	//since im only removing from front im only implementing pop_front
	int pop_front() {
		if (head == nullptr) {
			cout << ("Deque is empty");
			return -1; //h empty deque
		}
		int value = head->orderNumber;
		completedOrders.push_back(value); //finally using the vector for popped objects

		Node* temp = head;
		head = head->next;
		if (head != nullptr) {
			head->prev = nullptr;
		}
		else {
			tail = nullptr; //if deque becomes empty
		}
		delete temp;
		return value;
	}

	bool isEmpty() const {
		return head == nullptr && tail == nullptr;//making sure both tail and head are null
	}
	bool isRecurring(int orderNumber) const {
		for (int order : completedOrders) {
			if (order == orderNumber) {
				return true;
			}
		}
		return false;
	}

	void printDeque()const {// print curent deque
		Node* current = head;
		cout << "deque: ";
		while (current != nullptr) {
			cout << current->orderNumber << " ";
			current = current->next;
		}
		cout << endl;
	}
	void printCompletedOrders()const { // print completed orders
		cout << "completed orders:: ";
		for (int order : completedOrders) {
			cout << order << " ";
		}
		cout << endl;
	}
	friend ostream& operator<<(ostream& os, const Deque& deque) { // overloading << operator
		Node* current = deque.head;
		os << "Deque: ";
		while (current != nullptr) {
			os << current->orderNumber << " ";
			current = current->next;
		}
		return os;
	}
};
