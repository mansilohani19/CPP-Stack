#include<iostream>
using namespace std ;
class stack {
    public:
    int *arr;
    int top1 ;
    int top2 ;
    int size ;
    stack(int s){
        size = s ;
        top1 = -1 ;
        top2 = size ;
        arr = new int[size];
    }
    void push1(int val){
        if(top1 == top2-1){
            cout<<"the stack1 is full "<<endl;
            return ;
        }
        top1++ ;
        arr[top1]= val ;
    }
    void push2(int val){
        if(top2 == top1+1 ){
            cout<<"the stack2 is full "<<endl;
        }
        top2--;
        arr[top2] = val ;
    }
    void pop1(){
        if(top1 == -1 ){
            cout <<"the stack1 is empty "<<endl;
            return ;
        }
        cout<<"the element popped is "<<arr[top1]<<endl;
        top1-- ;
    }
    void pop2(){
        if(top2 == size ){
            cout<<"the stack2 is empty"<<endl ;
            return ;
        }
        cout<<"the element popped is "<<arr[top2]<<endl ;
        top2++ ;
    }
    void display1(){
        if(top1 ==  -1 ){
            cout<<"the stack1 is empty"<<endl ;
            return ;
        }
        else{
            for(int i = 0 ; i<=top1 ; i++){
                cout<<arr[i]<<" ";
            }
        }
    }
    void display2(){
        if(top2 == size){
            cout<<"the stack2 is empty"<<endl ;
            return ;
        }
        else{
            for(int i = size-1 ; i>=top2 ; i--){
                cout<<arr[i]<<" ";
            }
        }
    }
};
int main(){
    stack s1(6);
    s1.push1(2);
    s1.push1(5);
    s1.push1(3);
    s1.push1(4);
    s1.push2(3);
    s1.push2(5);
    
    s1.display1();
    cout<<endl ;
    s1.display2();
    s1.pop1();
    s1.pop2();
    s1.display1();
    cout<<endl ;
    s1.display2();

}