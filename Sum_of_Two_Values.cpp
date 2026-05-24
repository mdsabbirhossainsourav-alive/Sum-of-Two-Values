#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n,x;
    cin >> n >> x;
    vector<int> arr(n);
    map<int,int> mp;
    for(int i=0; i<n; i++)
    {
        cin >> arr[i];
        int nd = x-arr[i];
        if(mp.count(nd))
        {
            cout << mp[nd] << " " << i+1 << endl;
            return 0;
        }
        mp[arr[i]] = i+1;
    }
    cout << "IMPOSSIBLE" << endl;
    return 0;
}