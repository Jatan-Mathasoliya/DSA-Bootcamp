#include <iostream>
#include <queue>
using namespace std;

class Stack {
    public:
    queue<int> q;

    void push(int x) {
        int n = q.size();

        q.push(x);

        for(int i=0; i<n; i++) {
            q.push(q.front());
            q.pop();
        }
    }

    int pop() {
        int x = q.front();
        q.pop();
        return x;
    }
    int Top() {
        return q.front();
    }
    int Size() {
        return q.size();
    }
    bool isEmpty() {
        return q.empty();
    }
};

int main() {
    Stack s;
    s.push(10);
    s.push(20);
    cout << "Top element is: " << s.Top() << endl;
    cout << "Stack size is: " << s.Size() << endl;
    cout << "Popped element is: " << s.pop() << endl;
    cout << "Top element is: " << s.Top() << endl;
}


// Explanation:

// In this code we implement a Stack using a single Queue.
// in the push operation, we first add the new element to the queue.
// then what we do is we need to make sure that the newly added element is at the front of the queue.
// to achive this we take all the elements in the queue and again add them to the back of the queue.
// then along with this after push back a element we pop it from the front.
// this way after the loop ends the newly added element will be at the front of the queue.
// The pop, Top, Size and isEmpty operations are straightforward as they directly correspond to the queue operations.