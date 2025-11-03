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