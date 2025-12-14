#include<iostream>
#include<vector>
#include<stack>
using namespace std ;
vector<int> nextSmallerElement(vector<int> heights , int n){
    stack<int> s ;
    s.push(-1);
    vector<int> ans(n) ;
    for(int i = n-1 ; i>=0 ; i--){
        int curr=heights[i];
        while(s.top()!= -1 && heights[s.top()] >=curr){
            s.pop();
        }
        ans[i]=s.top();
        s.push(i);
    }
    return ans ;

}
vector<int> prevSmallerElement(vector<int> heights , int n){

    stack<int> s ;
    s.push(-1);
    vector<int> ans(n) ;
    for(int i = 0 ; i<=n-1 ; i++){
        int curr=heights[i];
        while(s.top()!= -1 && heights[s.top()] >=curr){
            s.pop();
        }
        ans[i]=s.top();
        s.push(i);
    }
    return ans ;

}
int largestRectangleArea(int *heights, int n) {
    vector<int> h(heights, heights + n);
    vector<int> next = nextSmallerElement(h, n);
    vector<int> prev = prevSmallerElement(h, n);

    int area = INT_MIN;
    for (int i = 0; i < n; i++) {
        if (next[i] == -1) {
            next[i] = n;
        }
        int l = h[i];
        int b = next[i] - prev[i] - 1;
        int newArea = l * b;
        area = max(area, newArea);
    }
    return area;
}

int maxArea(int arr[4][4] , int m , int n ){
    int area = largestRectangleArea(arr[0] , m);
    for (int i = 1 ; i<n ; i++){
        for(int j = 0 ; j<m ; j++){
            if(arr[i][j]!=0){
                arr[i][j] =arr[i][j] + arr[i-1][j] ;

            }
            else{
                arr[i][j]=0 ;
            }
        }
        area = max(area , largestRectangleArea(arr[i] , m)) ;
    }
    return area ;

}
int main(){
    int arr[4][4] = {
        {0, 1, 1, 0},
        {1, 1, 1, 1},
        {1, 1, 1, 1},
        {1, 1, 0, 0}
    };
    int m = 4, n = 4;
    cout << "Max rectangle area: " << maxArea(arr, m, n) << endl;
    return 0;
}