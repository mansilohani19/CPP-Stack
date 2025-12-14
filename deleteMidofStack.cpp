#include<iostream>
#include<stack>
using namespace std ; 
void deletemid(stack<int>&s){
    int mid = s.size() / 2 ;
    stack<int> st ;
    for(int i = 0 ; i<mid ; i++){
        int num = s.top();
        st.push(num);
        s.pop();
    }
    s.pop();
   while(!st.empty()){
    int num = st.top();
    s.push(num);
    st.pop();
   }
}
void print(stack<int> &s){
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
    cout<<"Original stack :";
    print(s);
    s.push(4);
    s.push(3);
    s.push(6);
    s.push(7);
    cout<<endl ;
    cout<<"After removal: ";
    deletemid(s);
    print(s);
}