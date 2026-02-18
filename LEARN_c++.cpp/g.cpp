#include<bits/stdc++.h>
using namespace std;
void print_pattern19(int x) {

    // lower half
    for(int i = x - 1; i >= 0; i--) {
        // left stars
        for(int j = 0; j < x - i; j++)
            cout << "*";

        // middle spaces
        for(int j = 0; j < 2 * i; j++)
            cout << " ";

        // right stars
        for(int j = 0; j < x - i; j++)
            cout << "*";
            
        cout << endl;
    }
}
int main(){
    int x;
    cin>>x;
    print_pattern19(x);
}