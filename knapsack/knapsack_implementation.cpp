#include<bits/stdc++.h>
int val[1005], weight[1005];
using namespace std;

int knapsack(int item, int mx_weight)
{
if(item<0 || mx_weight<=0)
    return 0;

   if(weight[item] <= mx_weight)
   {
    // 2 options
   // 1. bag a rakbo,  2. bag a rakbo na
   int opt1 = knapsack(item - 1, mx_weight - weight[item]) + val[item];
   int opt2 = knapsack(item - 1, mx_weight);
   return max(opt1, opt2);
   }

   else
   {
       // 1 option;
       // bag a rakbo na
       return knapsack(item - 1, mx_weight);
   }

}


int main()
{
    int n,mx_weight;
    cin >> n;

    for(int i=0;i<n;i++)
        cin >> val[i];
    for(int i=0;i<n;i++)
        cin >> weight[i];

    cin >> mx_weight;

    cout << knapsack(n - 1, mx_weight) << endl;

    return 0;
}
