#include<iostream>
#include<stack>
using namespace std ;
class specialstack {
    public:
    stack<int> s ;
    int mini ;

    void push (int data){
        if(s.empty()){
            s.push(data);
            mini = data ;
        }
        else{
            if(data<mini){
                s.push(2*data - mini);
                mini = data ;
            }
            else{
                s.push(data);
            }
        }
    }

    int  pop(){
        if(s.empty()){
            return -1 ;
        }
        
        int curr = s.top();
        s.pop();
        if(curr>mini){
            return curr ;
        }
        else{
            int prevmin = mini;
            int val = 2*mini- curr ;
            mini = val ;
            cout<<"\nThe popped element is :"<<endl;
            return mini ;
        }
    }
    int getMin(){
        if(s.empty()){
            return -1 ;
        }
        cout<<"\nThe min value is :"<<endl ;
        return mini ;
    }
};
int main(){
    specialstack s ;
    s.push(5);
    s.push(3);
   cout<< s.getMin() ;
  cout<< s.pop();
  cout<< s.getMin() ;
  s.push(3);
    s.push(8);
    s.push(2);
    s.push(4);
    cout<< s.getMin() ;



}