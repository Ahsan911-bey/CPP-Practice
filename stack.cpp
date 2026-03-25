#include <iostream>
using namespace std;

class Node{
public:
    int data;
    Node* next;

    Node(int value){
        data = value;
        next = NULL;
    }
};

class Stack{

private: Node* top;

public:
    Stack(){
        top = NULL;
    }
    ~Stack(){
        while(top != NULL){
            pop();
        }
    }

    bool isEmpty(){
        return top == NULL;
    }

    void push(int value){
        Node* newNode = new Node(value);
        if(isEmpty()){
            top = newNode;
        }
        else{
            newNode -> next = top;
            top = newNode;
        }
    }

    void pop(){
        if(isEmpty()){
            cout << "Stack is Empty" << endl;
            return;
        }
        Node* temp = top;
        top = top -> next;
        delete temp;
    }
    int peek(){
        if(isEmpty()){
            cout << "Stack is Empty";
            return -1;
        }
        return top -> data;
    }

    void display(){
        if(isEmpty()){
            cout << "Stack is Empty" << endl;
            return;
        }
        Node* temp = top;
        while(temp != NULL){
            cout << temp -> data << endl;
            temp = temp -> next;
        }
    }

    void RevRecr(Node* curr){
        if(curr == NULL) return;

        RevRecr( curr -> next);

        cout << curr -> data << endl;
    };
    void displayRev(){
        if(isEmpty()){
            cout << "Stack is Empty" << endl;
            return;
        }
        cout << "Stack in Correct Order" << endl;

        RevRecr(top);
    };
    //  void displayRev(){
    //     Stack s2;
    //     Node* temp = top;
    //     while(temp != NULL){
    //         int val = temp -> data;
    //         s2.push(val);
    //         temp = temp -> next;
    //     }
    //     s2.display();
    // }
};

int main(){
    Stack s;
    s.push(1);
    s.push(2);
    s.push(3);

    s.displayRev();
    s.display();
    s.pop();
    cout << s.peek() << endl;
    s.pop();
    s.pop();
    s.display();
    cout << s.peek();

    return 0;
}