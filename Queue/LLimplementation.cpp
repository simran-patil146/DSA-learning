#include<iostream>
using namespace std;

class Node{
 public : 
    int data;
    Node* next;

    Node(int data){
        this->data = data;
        this->next = NULL;
    }
};

class Queue{
    Node* head;
    Node* tail;
 public :
    Queue(){
        head = tail = NULL;
    }

    void enqueue(int data){
        Node* newNode = new Node(data);
        if(head == NULL){
            head = tail = newNode;
        } else {
            tail->next = newNode;
            tail = newNode;
        }
    }
    void dequeue(){
        if(head == NULL){
            cout << "Queue is empty\n";
            return;
        }
        Node* temp = head;
        head = head->next;
        if(head == NULL){
            tail = NULL;
        }
        delete temp;
    }
    int front(){
        if(head == NULL){
            cout << "Queue is empty\n";
            return -1;
        }
        return head->data;
    }
    bool empty(){
        return head == NULL;
    }
};

int main(){
    Queue q;

    q.enqueue(1);
    q.enqueue(2);
    q.enqueue(3);

    while(!q.empty()){
        cout << q.front() << " ";
        q.dequeue();
    }
    cout << endl;
    return 0;
}