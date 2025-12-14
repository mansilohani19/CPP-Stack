#include<iostream>
#include<stack>
using namespace std ;
void sorting(stack<int> &s , int num){
    // base case
    if(s.empty() || (!s.empty() && s.top()>num)){
        s.push(num);
        return ;
    }
    int n = s.top() ;
    s.pop();
    sorting(s , num );
    s.push(n);
}
void solve(stack<int> &s){
    if(s.empty()){
        return ;
    }
    int len = s.size() ;
    int num = s.top();
    s.pop();
    solve(s) ;
    sorting(s , num);

}
void display(stack<int> s){
    while(!s.empty()){
        cout<<s.top()<<" ";
        s.pop();

    }
}
int main(){
    stack<int> s ;
    s.push(5);
    s.push(-7);
    s.push(9);
    s.push(0);
    s.push(-2);
    s.push(6);
    solve(s);
    display(s);


}