#include <bits/stdc++.h>
using namespace std;
void name(int i,int n=1){
    if(i==0)
    cout<<n;
    name(i-1,n*i);
}
int main() {
int n;
cin >> n;
name(n);
}