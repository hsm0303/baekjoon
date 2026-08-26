#include <iostream>
using namespace std;

struct Node {
	int data;
	Node* next;

	Node(int d) : data(d), next(nullptr) {}
};

struct LinkedQueue {
	Node* front;
	Node* rear;

	LinkedQueue() : front(nullptr), rear(nullptr) {}
};

void enqueue(LinkedQueue& q, int value) {
	Node* newNode = new Node(value);

	if (q.rear == nullptr) {
		q.front = q.rear = newNode;
	}
	else {
		q.rear->next = newNode;
		q.rear = newNode;
	}
}