#include<iostream>
#include<stack>
#include<vector>
using namespace std ;
vector<int> nextsmallerelement(vector<int> &arr , int n){
    stack<int> s ;
    s.push(-1);
    vector<int> ans(n) ;
    for(int i = n-1 ; i>=0 ; i--){
        int curr=arr[i];
        while(s.top() >=curr){
            s.pop();
        }
        ans[i]=s.top();
        s.push(curr);
    }
    return ans ;

}
void display(vector<int> v , int n){
    for(int i = 0 ; i<n ; i++){
        cout<<v[i]<<" ";
    }
    cout<<endl ;
}
int main(){
    vector<int> v = {2,1,4,3} ;
    vector<int> ans = nextsmallerelement(v,4);
    display(ans , 4);

}