#include <iostream>
using namespace std;

class Queue {
    int front, rear;
    int *arr;
    int capacity;
    int n;
public:

    Queue(int size) {
        front = 0;
        rear =  0;
        n = 0;
        capacity = size;
        arr = new int[capacity];
    }

    void push(int x){
        if(n == capacity){
            cout << "Queue Overflow" << endl;
            return;
        }
        arr[rear % capacity] = x;
        rear++;
        n++;
    }

    void pop() {
        if(n == 0){
            cout << "Queue Underflow" << endl;
            return;
        }
        front++;
        n--;
    }

    int frontValue() {
        if(n == 0) {
            cout << "Queue is empty" << endl;
            return -1;
        }
        return arr[front % capacity];
    }
};

int main() {
    Queue q(5);
    q.push(10);
    q.push(20);
    cout << "Front element is: " << q.frontValue() << endl;
    q.pop();
    cout << "Front element is: " << q.frontValue() << endl;
    return 0;
}

// explanation :

// This code implements a simple Queue data structure using an array in C++.
// The Queue class has methods to push elements to the back of the queue, pop elements from the front, and retrieve the front element.
// Now the main thing and logic we use here is of Circular Array to efficiently use the space in the array.
// We maintain two pointers, front and rear, to keep track of the front and rear positions
// in the queue. The modulo operator (%) is used to wrap around the indices when they reach the end of the array.
// This allows us to reuse the space in the array that becomes free after popping elements from the front of the queue.
// The push method adds an element to the rear of the queue, the pop method removes an element from the front,
// and the frontValue method returns the element at the front without removing it.

// Basically we are plus front and rear index all the time and we are not decreasing them.
// So that's why we use modulo operator to get array index in it's range.