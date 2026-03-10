#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    vector<long long> arr(n);
    for(int i=0;i<n;i++)
    {
        cin >> arr[i];
    }
    //koto bar swap hoise gunar jonne count variable nilam
    long long cnt = 0;

    // insertion ar logic build
    for(int i=1;i<n;i++)
    {
        int j = i; // j diya mi curr pos track korlam
        while(j>0 && arr[j] < arr[j-1])
        {
            swap(arr[j], arr[j - 1]);
            cnt++;
            j--;
        }
    }
    cout << cnt << endl;
    return 0;
}
