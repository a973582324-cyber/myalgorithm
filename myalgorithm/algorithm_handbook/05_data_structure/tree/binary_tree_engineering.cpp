// 输入带 # 空标记的前序串，如 AB##C##。0 表示空节点。
// 依次输出前序、中序、后序、层序，最后一行输出节点数、树高、叶子数。
#include<bits/stdc++.h>
using namespace std;

struct Node
{
    char data;
    int left, right;
};

vector<Node> tree;

int newNode(char ch)
{
    tree.push_back({ch, 0, 0});
    return (int)tree.size() - 1;
}

int readPreorder(const string &s, int &pos)
{
    if (pos >= (int)s.size()) return 0;
    char ch = s[pos++];
    if (ch == '#') return 0;

    int u = newNode(ch);
    int left = readPreorder(s, pos);
    int right = readPreorder(s, pos);
    tree[u].left = left;
    tree[u].right = right;
    return u;
}

int buildFromPreorder(const string &s)
{
    tree.assign(1, {'#', 0, 0});
    int pos = 0;
    return readPreorder(s, pos);
}

int buildFromLevelOrder(const string &s)
{
    tree.assign(1, {'#', 0, 0});
    if (s.empty() || s[0] == '#') return 0;

    int root = newNode(s[0]), pos = 1, n = s.size();
    queue<int> q;
    q.push(root);
    while (!q.empty() && pos < n)
    {
        int u = q.front();
        q.pop();

        char left = s[pos++];
        if (left != '#')
        {
            int v = newNode(left);
            tree[u].left = v;
            q.push(v);
        }
        if (pos == n) break;

        char right = s[pos++];
        if (right != '#')
        {
            int v = newNode(right);
            tree[u].right = v;
            q.push(v);
        }
    }
    return root;
}

void preorder(int u)
{
    if (u == 0) return;
    cout << tree[u].data << ' ';
    preorder(tree[u].left);
    preorder(tree[u].right);
}

void inorder(int u)
{
    if (u == 0) return;
    inorder(tree[u].left);
    cout << tree[u].data << ' ';
    inorder(tree[u].right);
}

void postorder(int u)
{
    if (u == 0) return;
    postorder(tree[u].left);
    postorder(tree[u].right);
    cout << tree[u].data << ' ';
}

void levelOrder(int root)
{
    if (root == 0) return;
    queue<int> q;
    q.push(root);
    while (!q.empty())
    {
        int u = q.front();
        q.pop();
        cout << tree[u].data << ' ';
        if (tree[u].left) q.push(tree[u].left);
        if (tree[u].right) q.push(tree[u].right);
    }
}

int height(int u)
{
    if (u == 0) return 0;
    return 1 + max(height(tree[u].left), height(tree[u].right));
}

int leafCount(int u)
{
    if (u == 0) return 0;
    if (tree[u].left == 0 && tree[u].right == 0) return 1;
    return leafCount(tree[u].left) + leafCount(tree[u].right);
}

int main()
{
    string s;
    cin >> s;
    int root = buildFromPreorder(s); // 层序建树时换成 buildFromLevelOrder(s)
    preorder(root);
    cout << '\n';
    inorder(root);
    cout << '\n';
    postorder(root);
    cout << '\n';
    levelOrder(root);
    cout << '\n';
    cout << tree.size()-1 << ' ' << height(root) << ' ' << leafCount(root) << '\n';
    return 0;
}
