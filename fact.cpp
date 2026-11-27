#include <iostream>
using namespace std;


struct node{
    public:
    int value;
    node * next;
    node * prev;

};

class stack{

    public:
    node *head = nullptr;
    node *tail = nullptr;

    void push(int value){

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

    int pop(){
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
        old = tail;
        tail = tail->prev;
        tail->next = nullptr;  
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


int main(){
stack s;
int size;
cout<<"Enter factorial number  :  ";
cin>>size;

for(int i = size ; i >= 1 ; i--){
    s.push(i);
}
s.display();
int result = 0 , count = 0;
while(count != size-1){
    result = s.pop() * s.pop();
    s.push(result);
    count++;
}

cout<<"Factorial "<<size<<" = "<<result<<endl;





}