#include <string>
#include "utils.h"
using namespace std;

#ifndef DEQUEUE_H
#define DEQUEUE_H

class DeQueue{

    public:
    DeQueue(); // construct an empty queue
    ~DeQueue(); // deletes any dynamically allocated nodes

    void push_front(Email* value);  // insert the new Email* to the front of the queue
    void push_back(Email* value);  // insert the new Email* to the back of the queue

    void pop_front(); // deletes the node from front. Does nothing if queue is empty
    void pop_back(); // deletes the node from back. Does nothing if queue is empty

    string front(); // returns the Email message from the front of the queue. Returns empty string "" if queue is empty
    string back(); // returns the Email message from the back of the queue. Returns empty string "" if queue is empty

    int size(); // returns the number of elements in the queue
    bool empty(); // returns true if queue is empty and false otherwise

    private:
    class Node {
        public:
        Email* data;
        Node* next;
        Node* previous;
    };

    Node* head;
    Node* tail;
};

#endif