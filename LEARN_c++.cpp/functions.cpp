#include<bits/stdc++.h>
using namespace std;
int sum( int &a ,int &b){
    int *y=&a;
    int*x=&b;
    int results= *y + *x;
     cout<<results;
}
int main(){
    int a,b;
    cin>>a>>b;
    sum(a,b);
}