#include <stdio.h>
#include <stdlib.h>
#include <string.h>

long long unique = 0;

typedef struct Node
{
    long long a;
    long long d;
    long long count;
    long long size;
    struct Node *left;
    struct Node *right;
} Node;

Node *CN(long long a, long long d)
{
    Node *p = (Node *)malloc(sizeof(Node));
    p->a = a;
    p->d = d;
    p->count = 1;
    p->size = 1;
    p->left = NULL;
    p->right = NULL;
    return p;
}

struct Node *insert(struct Node *root, long long a, long long d)
{
    if (root == NULL)
        return CN(a, d);

    if (a == root->a && d == root->d)
        root->count++;

    else if ((a + d > root->a + root->d) || (a + d == root->a + root->d && a > root->a))
        root->left = insert(root->left, a, d);

    else
        root->right = insert(root->right, a, d);

    long long leftsize = 0;
    if (root->left != NULL)
        leftsize = root->left->size;

    long long rightsize = 0;
    if (root->right != NULL)
        rightsize = root->right->size;

    root->size = root->count + leftsize + rightsize;

    return root;
}

Node *search(Node *root, long long a, long long d)
{
    if (root == NULL)
        return NULL;

    if (a == root->a && d == root->d)
        return root;

    if (a + d > root->a + root->d || (a + d == root->a + root->d && a > root->a))
        return search(root->left, a, d);

    else
        return search(root->right, a, d);
}

Node *f(Node *root, long long k)
{
    if (!root)
        return NULL;

    long long leftsize;
    if (root->left)
        leftsize = root->left->size;
    else
        leftsize = 0;

    if (k <= leftsize)
        return f(root->left, k);

    else if (k <= leftsize + root->count)
        return root;

    else
        return f(root->right, k - leftsize - root->count);
}

void CU(Node *root)
{
    if (root == NULL)
        return;

    CU(root->left);
    if (root->count > 0)
        unique++;
    CU(root->right);
}

void inorder(Node *root)
{
    if (root == NULL)
        return;

    inorder(root->left);
    if (root->count > 0)
        printf("%lld %lld %lld\n", root->a, root->d, root->count);
    inorder(root->right);
}

int main()
{
    long long n, q;
    Node *root = NULL;

    scanf("%lld", &n);

    for (long long i = 0; i < n; i++)
    {
        long long x, y;
        scanf("%lld %lld", &x, &y);
        root = insert(root, x, y);
    }

    scanf("%lld", &q);

    while (q--)
    {
        char s[20];
        scanf("%s", s);

        if (strcmp(s, "TRADE") == 0)
        {
            long long a1, d1, a2, d2;
            scanf("%lld %lld %lld %lld", &a1, &d1, &a2, &d2);

            if (a2 == -1 && d2 == -1)
            {
                printf("1\n");
                root = insert(root, a1, d1);
                continue;
            }

            Node *request = search(root, a2, d2);

            if (request == NULL || request->count <= 1)
            {
                printf("0\n");
                continue;
            }

            Node *offer = search(root, a1, d1);

            if (offer == NULL)
            {
                printf("1\n");
                search(root, a2, d2)->count--;
                root = insert(root, a1, d1);
                continue;
            }

            if ((a1 + d1 > a2 + d2) || (a1 + d1 == a2 + d2 && a1 >= a2))
            {
                printf("1\n");
                search(root, a2, d2)->count--;
                root = insert(root, a1, d1);
            }

            else
                printf("0\n");
        }

        else if (strcmp(s, "KTH_STRONGEST") == 0)
        {
            long long k;
            scanf("%lld", &k);

            Node *p = f(root, k);
            if (!p)
                printf("-1\n");
            else
                printf("%lld %lld %lld\n", p->a, p->d, p->count);
        }
    }

    CU(root);
    printf("%lld\n", unique);
    inorder(root);
}