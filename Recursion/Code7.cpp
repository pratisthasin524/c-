#include <bits/stdc++.h>
using namespace std;
int f(int i,string &arr){
    if(i==arr.size()/2)
    return 0;
    if(arr[i]!=arr[arr.size()-i-1])
    return 1;
    return f(i+1,arr);
}
int main() {
string arr="MADAM";
if(f(0,arr)==0)
cout<<"Palindrome";
else cout<<"Not a Palindrome";
}