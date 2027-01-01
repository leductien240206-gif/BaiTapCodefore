#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
       int n;
       cin >> n;
       vector<int> vec(n);
       // nhap mang
       for (int i = 0; i < n; i++)
       {
        cin >> vec[i];
       }

       int left = 0;
       int MaxBlank = 1;

       for (int i = 0; i < n; i++)
       {
       if(vec[i] == 1){
        left = i + 1;
       }
       MaxBlank = max(MaxBlank, i - left + 1);
       }
       
      cout << MaxBlank << '\n'; 
    }
    

    return 0;
}