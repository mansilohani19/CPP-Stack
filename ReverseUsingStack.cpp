#include<iostream>
#include<stack>
using namespace std ; 
void solve(stack<int> &s , int num){
     // base case
     if (s.empty())
     {
         s.push(num);
         return;
     }
     int val = s.top();
     s.pop();
     solve(s,num);
     s.push(val);

}
void reverse(stack<int> &s){
    if(s.empty()){
        return ;
    }
    int num = s.top();
    s.pop();
    reverse(s);
    solve(s,num);

}
void display(stack<int> &s){
    while(!s.empty()){
        cout<<s.top()<<" ";
        s.pop();
    }
}
int main(){
    stack<int> s ;
    s.push(4);
    s.push(3);
    s.push(6);
    s.push(7);
    reverse(s);
    display(s);

}