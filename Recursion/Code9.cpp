#include <bits/stdc++.h>
using namespace std;
int fnacci(int i){
    if(i==0)
    return 0;
    if(i==1)
    return 1;
    return fnacci(i-1)+fnacci(i-2);
}
int main() {
int n;
cin >> n;
cout<<fnacci(n);
}