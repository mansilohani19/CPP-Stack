#include<iostream>
#include<stack>
using namespace std ;
bool validparanthesis(string st){
    int i = 0 ;
    stack<char> s ;
    while(i<st.length()){
        if(st[i] == '(' || st[i] == '{' || st[i] == '[' ){
            s.push(st[i]) ;
            i++ ;
        }
        else{
            if(!s.empty()){
            if(st[i]==')' && s.top() =='('){
                s.pop();
                i++;
            }
           else if(st[i]=='}' && s.top() =='{'){
                s.pop();
                i++;
            }
           else if(st[i]==']' && s.top() =='['){
                s.pop();
                i++;
            }
            else{
                return 0 ;
            }
        }
        else{
            return 0 ;
        }
    }

    }
   return  s.empty();
}

int main(){
   string st = "{}{}" ;
   cout<<validparanthesis(st);

}
