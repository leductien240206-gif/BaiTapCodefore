#include <iostream>
#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n, k, q;
    cin >> n >> k >> q;

    long long kq = 0;
    int left = 0;

    for (int i = 0; i < n; i++)
    {
      int a;
      cin >> a;

      if(a > q){//neu nhiet do lon hon quy dinh thi bo no di
        left = i + 1;
      }else{
        int len = i - left + 1;//do dai cua so

        if(len >= k){ // neu do dai cua so lon hon so ngay truot toi thieu
            kq += (len - k + 1);
        }
      }
      
    }
    cout << kq << "\n";
    

}

int main()
{
    int t;
    cin >> t;
    while(t--){
        solve();
    }

    return 0;
}