#include<iostream>
using namespace std;

class Node{
public:
    int data;
    Node* prev;
    Node* next;

    Node(int val){
        data = val;
        prev = next = NULL;
    }
};

class DoublyList{
public:
    Node* head;
    Node* tail;

    DoublyList(){
        head = NULL;
        tail = NULL;
    }
    void push_front(int val){
        Node* newNode = new Node(val);
        if(head == NULL){
            head = tail = newNode;
        } else {
            newNode->next = head;
            head->prev = newNode;
            head = newNode;
        }
    }
    void pop_front(){
        if(head == NULL){
            cout << "List is empty\n";
            return;
        }
        Node* temp = head;
        head = head->next;
        if(head != NULL)
            head->prev = NULL;
        temp->next = NULL;
        delete temp;
    }
    void printList(){
        Node* temp = head;
        if(head == NULL){
            cout << "List is empty\n";
            return;
        }
        while(temp != NULL){
            cout << temp->data << " <=> ";
            temp = temp->next;
        }
        cout << "NULL\n";
    }
};

int main(){
    DoublyList dbll;
    dbll.printList();
    dbll.push_front(4);
    dbll.push_front(3);
    dbll.push_front(2);
    dbll.push_front(1);
    dbll.printList();
    dbll.pop_front();
    dbll.pop_front();
    dbll.printList();
    return 0;
}