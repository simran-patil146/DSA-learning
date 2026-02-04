#include<iostream>
using namespace std;

class Queue{
    int* arr;

    int capacity;
    int currSize;

    int f,r;
 public : 
    Queue(int capacity){
        this->capacity = capacity;
        arr = new int(capacity);
        currSize = 0;
        f = 0;
        r = -1;
    }

    void enqueue(int data){
        if(currSize == capacity){
            cout << "Queue is full\n";
            return;
        }
        r = (r+1) % capacity;
        arr[r] = data;
        currSize++;
    }

    void dequeue(){
        if(empty()){
            cout << "Queue is empty\n";
            return;
        }
        f = (f+1) % capacity;
        currSize--;
    }

    int front(){
        if(empty()){
            cout << "Queue is empty\n";
            return -1;
        }
        return arr[f];
    }

    bool empty(){
        return currSize == 0;
    }
};

int main(){
    Queue q(4);

    q.enqueue(1);
    q.enqueue(2);
    q.enqueue(3);
    q.enqueue(4);
    q.enqueue(5);

    cout << q.front() << endl;
    q.dequeue();
    cout << q.front() << endl;
    q.enqueue(5);
    cout << q.front() << endl;
    return 0;
}