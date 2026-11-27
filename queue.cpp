#include <iostream>
using namespace std;


struct node{
    public:
    int value;
    node * next;
    node * prev;

};

class qu{

    public:
    node *head = nullptr;
    node *tail = nullptr;

    void enqueue(int value){

        if(head == nullptr){
            node *newnode = new node;
            newnode->value =value;
            newnode ->prev = nullptr;
            newnode ->next = nullptr;
            head = newnode;
            tail = newnode;
            return;
        }

        node *newnode = new node;

        newnode ->prev = tail;
        tail->next = newnode;
        newnode->next = nullptr;
        newnode->value=value;

        tail= newnode;


    };

    int dequeue(){
        int data;

        if (head == nullptr){
            cout<<"Queue is empty"<<endl;
            return -1;
        }
        if(head==tail){
            data = head->value;
            delete head;
            head = nullptr;
            tail= nullptr;
            return data;
        }

        node * old;
        old = head;
        head = head->next;
        head->prev = nullptr;  
        data = old->value;
        delete old;
        old = nullptr;

        return data;

    };

    void display(){

        if (head ==nullptr){

            cout<<"Queue is empty"<<endl;
            return;
        }
        node *dis = head;

        while(dis != nullptr){
            cout<<dis->value<<" ";
            dis = dis->next;

        };
        cout<<endl;
    };


};


int main() {
    qu q;

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.enqueue(40);

    q.display();

    q.dequeue();
    q.dequeue();

    q.display();

    return 0;
}