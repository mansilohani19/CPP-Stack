#include <iostream>
#include <stack>
using namespace std;
void solve(stack<int> &s, int val)
{
    // base case
    if (s.empty())
    {
        s.push(val);
        return;
    }
    int num = s.top();
    s.pop();
    solve(s,val);
    s.push(num);
}
void display(stack<int> s){
    while(!s.empty()){
        cout<<s.top()<<" ";
        s.pop();

    }
}
int main()
{
    stack<int> s;
    s.push(4);
    s.push(3);
    s.push(6);
    s.push(7);
    int val = 10 ;
    solve(s,val);
    display(s);
}
