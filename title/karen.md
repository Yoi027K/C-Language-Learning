# CF 816B

https://codeforces.com/problemset/problem/816/B


## My answer：

```cpp
#include <iostream>

using namespace std;

int a[200005];
int s[200005];

int main()
{
    int n,k,q;
    int sum1 = 0;
    int sum2 = 0;
    cin >> n >> k >> q;

    for(int i=0;i<n;i++){
        int l,r;
        cin >> l >> r;
        a[l]++;
        a[r+1]--;
    }

    for(int i=1;i<=200000;i++){
        sum1 += a[i];
        if(sum1>=k)   sum2++;
        s[i] = sum2;
    }

    for(int i=0;i<q;i++){
        int l,r;
        cin >> l >> r;
        cout << s[r] - s[l-1] << endl;
    }
    return 0;
}
```