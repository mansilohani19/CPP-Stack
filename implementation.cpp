#include <iostream>
using namespace std;
void push(int stack[], int len, int val, int &top)
{
    if (top == len - 1)
    {
        cout << "Stack is Full" << endl;
    }
    top++;
    stack[top] = val;
}
void pop(int stack[], int len, int &top)
{
    if (top == -1)
    {
        cout << "Stack is Empty" << endl;
    }
    cout << "Popped Element is: " << stack[top] << endl;
    top--;
}
int main()
{
    int stack[5] = {0};
    int top = -1;
    push(stack, 5, 2, top);
    push(stack, 5, 90, top);
    push(stack, 5, 40, top);
    push(stack, 5, 30, top);
    push(stack, 5, 70, top);
    for (int i = 0; i < top + 1; i++)
    {
        cout << stack[i] << " ";
    }
    cout << endl;
    pop(stack, 5, top);
    for (int i = 0; i < top + 1; i++)
    {
        cout << stack[i] << " ";
    }
    cout << endl;
}