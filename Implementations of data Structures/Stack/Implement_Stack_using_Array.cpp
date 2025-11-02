#include <iostream>
using namespace std;

class Stack{
    int top;
    int *arr;
    int size;
public:
    Stack(){
        top = -1;
        size = 0;
        arr = new int[size];
    }
    void push(int x){
        top++;
        arr[top] = x;
    }

    int pop(){
        int x = arr[top];
        top--;
        return x;
    }

    int Top(){
        int x = arr[top];
        return x;
    }

    int Size(){
        return top + 1;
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