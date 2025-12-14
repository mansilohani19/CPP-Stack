#include<iostream>
using namespace std ;
class node{
    public:
    int data ;
    node* next ;
    node(int data){
        this->data = data ;
       this-> next = NULL ;
    }
};
class stack {
    public:
    node* top ;
    stack(){
       this-> top = NULL ;
    }
    void push(int val)
    {
        node* newnode = new node(val);
        newnode->next = top ;
        top = newnode ;
    }
    void pop(){
        if(top == NULL){
            cout <<"No element is there in the stack "<<endl;
            return ;
        }
        else{
            node* curr = top ;
            top = top->next ;
            delete curr ;
        }
    }
    void display(){
        if(top == NULL){
            cout<<"the stack is empty"<<endl ; 
        }
        while(top != NULL){
            cout<<top->data<<"->";
            top = top->next ;
        }
        cout<<"NULL";
    }

};
int main(){
    stack s1 ;
    s1.push(10);
    s1.push(20);
    s1.push(30);
    s1.push(40);
    s1.push(50);
    s1.pop();
    s1.display();

}