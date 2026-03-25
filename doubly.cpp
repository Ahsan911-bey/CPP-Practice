#include <iostream>
using namespace std;

class Node{
    public:
        int data;
        Node* next;
        Node* prev;

        Node(int value){
            data = value;
            prev = NULL;
            next = NULL;
        }

   
};
class LinkedList{
    private: Node* head;

    public:
    LinkedList(): head(nullptr){}

    void printForward(){
    Node* temp = head;
    while(temp != NULL){
        cout << temp->data << " ";
        temp = temp -> next;
    }
}

    void printBackward(){
    Node* temp = head;
    while(temp->next  != NULL){
        temp = temp -> next;
    }

    while(temp != NULL){
        cout << temp->data <<" ";
        temp = temp -> prev;
    }
}

    void insertAtLast(int value){
        Node* newNode = new Node(value);
       if(head == NULL){
        head = newNode;
       }
       else{
         Node* temp = head;
        while(temp->next != NULL){
            temp = temp -> next;
        }
        newNode->prev = temp;
        temp->next = newNode;
       }
    }

    void insertAtHead(int value){
    Node* temp = new Node(value);
    head->prev = temp;
    temp->next = head;
    
    head = temp;
}

    void insertAtIndex(int index , int value){


       if(head == NULL){
        insertAtHead(value);
       }
       else{

        Node* newNode = new Node(value);
        Node* temp = head;

         for(int i = 1 ; i < index - 1 ; i++){
            temp = temp -> next;
        }
        newNode->next = temp->next;
        temp->next = newNode;
        newNode->prev = temp;

        temp = newNode->next;
        temp->prev = newNode;
       }

    }

    void deleteAtHead(){
        Node* temp = head;

        head = head->next;
        if(head != NULL){
            head->prev = NULL;
        }
        delete temp;

    }

    void deleteAtIndex(int index){
        Node* temp = head;
        if(head == NULL){
            cout << "shut up";
            delete temp;
        }

        for(int i = 0; i < index - 1 ; i++){
            temp = temp->next;
        }
        temp->next = temp->next->next;
        temp = temp->next->next;
        temp->prev = temp->prev->prev;
        temp = temp->prev;
        delete temp;
    };
    
};




int main(){
   LinkedList list;
   list.insertAtLast(1);
   list.insertAtLast(2);
   list.insertAtLast(3);
   list.insertAtLast(4);
   list.insertAtLast(5);

   list.insertAtHead(9);


//    list.printBackward();
  list.insertAtIndex(3,7);
  list.printForward();


   


    // printForward(N1);
    // cout << endl;
    // // printBackward(N1);
    // cout << endl;
    // insertAtHead(N1,6);
    // printForward(N1);




}