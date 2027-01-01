#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    int besst = 1;
    vector<int> vec(n);
    for (int i = 0; i < n; i++)
    {
      cin >> vec[i];
    }
    
    int left = 0;
    
    //ky thuat cua so truot
    for (int right = 0; right < n - 1; right++)
    {
       if(vec[right] > vec[right + 1]){
            left = right + 1;//bay vi tri trai len luon
       }
       besst = max(besst, right - left + 2);
    }
    
    cout << besst << '\n';
    return 0;
}