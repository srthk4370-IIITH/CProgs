#include <bits/stdc++.h>
using namespace std;
typedef struct Node
{
    char a;
    char p;
    int l;
    int vis;
    int x, y;
    Node(char c, int x1, int y1)
    {
        a = c;
        l=0;
        p='\0';
        vis=0;
        x=x1;
        y=y1;
    }
}Node;
int main()
{
    int n, m;
    cin >> n >>m;
    vector<vector<Node*>> ar(n);
    int n1, m1;
    for(int x=0; x<n; x++)
    {
        for(int y=0; y<m; y++)
        {
            char c;
            cin >> c;
            ar[x].push_back(new Node(c, x, y));
            if(c == 'A')
            {
                n1= x;
                m1=y;
            }
        }
    }
    queue<Node*> q;
    ar[n1][m1]->vis = 1;
    q.push(ar[n1][m1]);
    Node* ans = nullptr;
    while(!(q.empty()))
    {
        Node* p = q.front();
        q.pop();

        if(p->a == '#')
        {
            continue;
        }
        if(p->a == 'B')
        {
            ans = p;
            break;
        }

        int x = p->x;
        int y = p->y;

        if(y > 0)
        {
            Node* up = ar[x][y-1];
            if(up->vis == 0 && up->a != '#')
            {
                up->vis = 1;
                up->l = p->l+1;
                up->p = 'L';
                q.push(up);
            }
        }
        if(x > 0)
        {
            Node* left = ar[x-1][y];
            if(left->vis == 0 && left->a != '#')
            {
                left->vis = 1;
                left->l = p->l+1;
                left->p = 'U';
                q.push(left);
            }
        }
        if(y < m-1)
        {
            Node* up = ar[x][y+1];
            if(up->vis == 0 && up->a != '#')
            {
                up->vis = 1;
                up->l = p->l+1;
                up->p = 'R';
                q.push(up);
            }
        }
        if(x < n-1)
        {
            Node* up = ar[x+1][y];
            if(up->vis == 0 && up->a != '#')
            {
                up->vis = 1;
                up->l = p->l+1;
                up->p = 'D';
                q.push(up);
            }
        }
    }
    if(ans != nullptr)
    {
        cout << "YES\n" << ans->l << "\n";
        string s = "";
        while(ans->a != 'A')
        {
            char c = ans->p;
            s.push_back(c);
            if(c == 'U')
            {
                ans = ar[ans->x+1][ans->y];
            }
            else if(c == 'R')
            {
                ans = ar[ans->x][ans->y-1];
            }
            else if(c == 'D')
            {
                ans = ar[ans->x-1][ans->y];
            }
            else
            {
                ans = ar[ans->x][ans->y+1];
            }
        }
        reverse(s.begin(), s.end());
        cout << s <<"\n";
    }

    else
        cout << "NO\n";
    return 0;
}