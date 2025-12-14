#include<iostream>
using namespace std ;
class stack {
    public:
    int top ;
    int *arr ;
    int size ;
    stack(int size){
        this->size = size ;
        arr = new int[size];
        top = -1 ;

    }

    void push(int element){
        if(size-top>1){
        top++ ;
        arr[top] = element ;
        }
        else{
            cout<<"stack overflow"<<endl ;
        }
    }
    void pop(){
        if(top == -1 ){
            cout<<"stack is empty"<<endl ;
        }
        else{
            cout<<"the poped element is "<<arr[top]<<endl ;
            top-- ;
        }
    }
    void peek(){
        if(top == -1 ){
            cout<<"the stack is empty "<<endl; 
    }
    else{
        cout<<"the peeked element is"<<arr[top] <<endl ;
    }
}
bool isempty(){
    if(top == -1){
        return true ;
    }
    else{
        return false ;
    }
}
void display(){
    if(top ==  -1 ){
        cout<<"the stack is empty"<<endl ;
    }
    else{
        for(int i = 0 ; i<size ; i++){
            cout<<arr[i]<<" ";
        }
    }
}
};
int main (){
    stack s(5);
    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);
    s.push(50);
    s.push(50);
    s.pop();
    s.display();


}