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

       int blankSpace = 0;
       int MaxBlank = 0;

       for (int i = 0; i < n; i++)
       {
        if(vec[i] == 0){//ktra coi ltiep so 0
            blankSpace++;
            if(blankSpace > MaxBlank){
                MaxBlank = blankSpace;
            }
        }else{
            blankSpace = 0;
        }
       }
       
      cout << MaxBlank << '\n'; 
    }
    

    return 0;
}