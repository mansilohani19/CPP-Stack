#include <iostream>
#include <stack>
#include <vector>
using namespace std;
void solve(stack<int> &s, int m, vector<vector<int>> v)
{
    if (s.empty())
    {
        return;
    }
    int ch = s.top();
    s.pop();
    bool isceleb = true;
    for (int j = 0; j < m; j++)
    {
        if (v[ch][j] == 1)
        {
            isceleb = false;
            break;
        }
    }

    if (isceleb == true)
    {
        cout << "iscelebrity";
    }
    else
    {
        cout << "not a celeb ";
    }
    solve(s, m, v);
}

void celebrity(vector<vector<int>> v, int n)
{
    stack<int> s;
    for (int i = 0; i < n; i++)
    {
        bool isone = true;
        for (int j = 0; j < n; j++)
        {
            int ch = v[i][j];
            if (v[i][j] == 1)
            {
                isone = false;
                break;
            }
        }
        if (isone == true)
        {
            s.push(i);
        }
    }
    solve(s, n, v);
}

int main()
{
    vector<vector<int>> v = {
        {0, 1, 1, 1},
        {0, 0, 0, 0},
        {0, 1, 0, 1},
        {0, 1, 0, 0}};
    celebrity(v, 4);
}