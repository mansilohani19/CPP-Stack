#include<iostream>
#include<stack>
using namespace std ;
void getMin(stack<int> &s , int mini = INT_MAX){
    if(s.empty()){
        cout<<"minimum element in the stack is: "<<mini<<endl ;
        return ;
    }
    int num = s.top();
    s.pop();
    mini = min(num , mini);
    getMin(s,mini);
    s.push(num);
   
    
}
int main(){
    stack<int> s ;
    s.push(5);
    s.push(2);
    s.push(8);
    s.push(2);
    s.push(4);
    getMin(s);
    s.pop();
    getMin(s);
    s.pop();
    getMin(s);
    s.pop();
    getMin(s);
    s.pop();
    getMin(s);
 

}