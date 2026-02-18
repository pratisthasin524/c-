#include <bits/stdc++.h>
using namespace std;
void name(int n){
    if(n==0)
    return;
    name(n-1);
    cout<<"Pratistha"<<endl;
}
int main() {
int n;
cin >> n;
name(n);
}