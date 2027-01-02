#include <iostream>
#include <bits/stdc++.h>
using namespace std;

void solve(){
    //B1. nhap va cong mang
    int n,q;//do dai mang, so cau truy van
    cin >> n >> q;

    vector<long long> a(n + 1);
    vector<long long> pref(n + 1, 0);// co n ptu, phan tu pref[0] = 0

    //nhap va cong don mang luon
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
        pref[i] = pref[i - 1] + a[i];//nho cthuc ma hoc
    } 
    
    //tong all ca mang
    long long sum = pref[n];

    //B2. xu li truy van
    while (q--)
    {
      long long l, r, k;// nhap ba so

      cin >> l >> r >> k;
      
    // tong doan l r khi chua doi k
    long long odd_segment = pref[r] - pref[l - 1];  

    //tong khi doan l r doi thanh k
    //tinh xem doan nay co nhieu so, xong nhan K la bang tong moi luon
    long long new_segment = pref[r - l + 1]*k;

    //tong all khi da thay thanh k
    long long new_sum = sum - odd_segment + new_segment;

    //tong chia het cho 2 k
    if(new_sum % 2 == 1){
            cout << "YES\n";
    }else{
        cout << "NO\n";
    }
    }
    



}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
       solve();
    }
    

    return 0;
}