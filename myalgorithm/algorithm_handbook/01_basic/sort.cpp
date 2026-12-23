// 下标 1..n。比赛直接用 sort(a + 1, a + n + 1)，下面是手写版本。
#include<bits/stdc++.h>
using namespace std;
const int N = 2e5 + 5;
int a[N], b[N];

// 归并排序，稳定，O(n log n)。
void mergesort(int l, int r)
{
    if(l >= r) return;
    int mid = (l + r) / 2;
    mergesort(l, mid);
    mergesort(mid + 1, r);

    int i = l, j = mid + 1, k = l;
    while(i <= mid && j <= r)
    {
        if(a[i] <= a[j]) b[k++] = a[i++];
        else b[k++] = a[j++]; // 求逆序对时，这里累加 mid - i + 1
    }
    while(i <= mid) b[k++] = a[i++];
    while(j <= r) b[k++] = a[j++];
    for(int p = l; p <= r; p++) a[p] = b[p];
}

// 快排，左右指针遇到等值元素也要推进。
void quicksort(int l, int r)
{
    if(l >= r) return;
    int i = l, j = r, x = a[(l + r) / 2];
    while(i <= j)
    {
        while(a[i] < x) i++;
        while(a[j] > x) j--;
        if(i <= j) swap(a[i++], a[j--]);
    }
    quicksort(l, j);
    quicksort(i, r);
}

void bubblesort(int n)
{
    for(int i = n; i > 1; i--)
    {
        bool changed = false;
        for(int j = 1; j < i; j++)
            if(a[j] > a[j + 1])
            {
                swap(a[j], a[j + 1]);
                changed = true;
            }
        if(!changed) break;
    }
}

void selectsort(int n)
{
    for(int i = 1; i < n; i++)
    {
        int p = i;
        for(int j = i + 1; j <= n; j++)
            if(a[j] < a[p]) p = j;
        swap(a[i], a[p]);
    }
}

// gap=1 是直接插入排序，希尔排序按 gap 分组插入。
void insertsort(int n, int gap = 1)
{
    for(int i = gap + 1; i <= n; i++)
    {
        int x = a[i], j = i;
        while(j > gap && a[j - gap] > x)
        {
            a[j] = a[j - gap];
            j -= gap;
        }
        a[j] = x;
    }
}

void shellsort(int n)
{
    for(int gap = n / 2; gap > 0; gap /= 2) insertsort(n, gap);
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    for(int i = 1; i <= n; i++) cin >> a[i];
    mergesort(1, n);
    for(int i = 1; i <= n; i++) cout << a[i] << (i == n ? '\n' : ' ');
    return 0;
}
