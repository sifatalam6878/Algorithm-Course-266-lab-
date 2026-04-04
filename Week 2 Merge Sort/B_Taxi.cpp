// #include<bits/stdc++.h>
// using namespace std;
// int main()
// {
//     int n;
//     cin >> n;

//     int count[5] = {0};
//     for(int i=0;i<n;i++)
//     {
//         int s;
//         cin >> s;
//         count[s]++;
//     }

//     int taxi = count[4];

//     taxi += count[3];
//     count[1] = max(0, count[1] - count[3]);

//     taxi += count[2]/2;
//     if(count[2]%2 != 0)
//     {
//         taxi += 1;
//         count[1] = max(0, count[1] - 2);
//     }

//     if(count[1]>0)
//     {
//         taxi += (count[1]+3) / 4;
//     }

//     cout << taxi << endl;

//     return 0;
// }



#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n, s;
    cin >> n;

    int c1=0, c2=0, c3=0, c4=0;
    for(int i=0;i<n;i++)
    {
        cin >> s;

        if (s == 1)
          c1++;
        else if(s == 2)
          c2++;
        else if(s == 3)
          c3++;
        else if(s == 4)
          c4++;
    }

    int taxi = c4;

    taxi += c3;
    c1 -= c3;
    if(c1<0)
      c1 = 0;

    taxi += c2/2;
    if(c2 % 2 != 0)
    {
        taxi++;
        c1 -= 2;
        if(c1 < 0)
          c1 = 0;
    }

    if(c1 > 0)
    {
        taxi += (c1 + 3)/4;
    }
    cout << taxi << endl;

    return 0;
}
