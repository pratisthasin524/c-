#include <bits/stdc++.h>
using namespace std;
/*
int print_pattern1(int x,int y){
    for(int i=0;i<x;i++){
        for(int j=0;j<y;j++){
            cout<<"* ";
        }
        cout<<"\n";
    }
}
int main(){
    int x,y;
    cout<<"enter no of rows and columns=";
    cin>>x>>y;
    print_pattern1(x,y);
    }

int print_pattern2(int x){
    for(int i=0;i<x;i++){
        for(int j=0;j<=i;j++){
            cout<<"* ";
        }
        cout<<"\n";
    }
}
int main(){
    int x;
    cout<<"enter no of rows=";
    cin>>x;
    print_pattern(x);
    }


int print_pattern3(int x){
    for(int i=0;i<x;i++){
        for(int j=0;j<=i;j++){
            cout<<j+1;
        }
        cout<<"\n";
    }
}
int main(){
    int x;
    cout<<"enter no of rows=";
    cin>>x;
    print_pattern3(x);
    }

int print_pattern4(int x){
    for(int i=0;i<x;i++){
        for(int j=0;j<=i;j++){
            cout<<i+1;
        }
        cout<<"\n";
    }
}
int main(){
    int x;
    cout<<"enter no of rows=";
    cin>>x;
    print_pattern4(x);
    }

int print_pattern5(int x){
    for(int i=0;i<x;i++){
        for(int j=0;j<x-i;j++){ 
            cout<<"* ";
        }
        cout<<"\n";
    }
}
int main(){
    int x;
    cout<<"enter no of rows=";
    cin>>x;
    print_pattern5(x);
    }

int print_pattern6(int x){
    for(int i=0;i<x;i++){
        for(int j=0;j<x-i;j++){ 
            cout<<j+1;
        }
        cout<<"\n";
    }
}
int main(){
    int x;
    cout<<"enter no of rows=";
    cin>>x;
    print_pattern6(x);
    }

int print_pattern7(int x){
   
    for(int i=0;i<x;i++){
    //space
        for(int j=0;j<x-i-1;j++){ 
            cout<<" ";
        }
    //pattern
        for(int j=0;j<2*i-1;j++){ 
            cout<<"*";
        }
    //space
        for(int j=0;j<x-i-1;j++){ 
            cout<<" ";
        }
      cout<<"\n"; }

    
}
int main(){
    int x;
    cout<<"enter no of rows=";
    cin>>x;
    print_pattern7(x);
    }

int print_pattern8(int x){
   
    for(int i=0;i<x;i++){
    //space
        for(int j=0;j<i;j++){ 
            cout<<" ";
        }
    //pattern
        for(int j=0;j<2*x-2*i-1;j++){ 
            cout<<"*";
        }
    //space
        for(int j=0;j<i;j++){ 
            cout<<" ";
        }
      cout<<"\n"; }

    
}
int main(){
    int x;
    cout<<"enter no of rows=";
    cin>>x;
    print_pattern8(x);
    }

int print_pattern9(int x){
    //upwards
    for(int i=0;i<x;i++){
    //space
        for(int j=0;j<x-i-1;j++){ 
            cout<<" ";
        }
    //pattern
        for(int j=0;j<2*i+1;j++){ 
            cout<<"*";
        }
    //space
        for(int j=0;j<x-i-1;j++){ 
            cout<<" ";
        }
      cout<<"\n"; }

    //downwars
    for(int i=0;i<x;i++){
    //space
        for(int j=0;j<i;j++){ 
            cout<<" ";
        }
    //pattern
        for(int j=0;j<2*x-2*i-1;j++){ 
            cout<<"*";
        }
    //space
        for(int j=0;j<i;j++){ 
            cout<<" ";
        }
      cout<<"\n"; }   
}
int main(){
    int x;
    cout<<"enter no of rows=";
    cin>>x;
    print_pattern9(x);
    }

int print_pattern10(int x){
    //upwards
    for(int i=0;i<x;i++){
        for(int j=0;j<=i;j++){ 
            cout<<"*";
        }
    cout<<endl;}
    for(int i=1;i<x;i++){
        for(int j=0;j<x-i;j++){ 
            cout<<"*";
        }
    cout<<endl;}
}
int main(){
    int x;
    cout<<"enter no of rows=";
    cin>>x;
    print_pattern10(x);
    }


void print_pattern11(int x){
    int l=1;
    for (int i=0;i<x;i++){
        if (i%2==0)l=1;
        else l=0;
        for(int j=0;j<=i;j++){
            cout<<l;
            l=1-l;
    }
    cout<<endl;}
}
int main(){
    int x;
    cin>>x;
    print_pattern11(x);
}

void print_pattern12(int x){
    int a=2*(x-1);
    for (int i=1;i<=x;i++){
        //numbers
        for(int j=1;j<=i;j++){
            cout<<j;
        }
        //spaces
        for(int j=1;j<=a;j++){
            cout<<" ";
        }
        for(int j=i;j>=1;j--){
            cout<<j;}
        cout<<endl;
         a-=2;
    }
}
int main(){
    int x;
    cin>>x;
    print_pattern12(x);
}

void print_pattern13(int x){
    int count=1;
    for(int i=1;i<=x;i++){
        for(int j=1;j<=i;j++){
        cout<<count++<<" ";}
    cout<<endl;}
}
int main(){
    int x;
    cin>>x;
    print_pattern13(x);
}

void print_pattern14(int x){
    for(int i=0;i<x;i++){
        for(char j='A';j<='A'+i;j++){
            cout<<j<<" ";
        }cout<<endl;}
}
int main(){
    int x;
    cin>>x;
    print_pattern14(x);
}

void print_pattern15(int x){
    for(int i=0;i<x;i++){
        for(char j='A';j<'A'+x-i;j++){
            cout<<j<<" ";
        }
        cout<<"\n";
    }}
int main(){
    int x;
    cin>>x;
    print_pattern15(x);
}

void print_pattern16(int x){
    for(int i=0;i<x;i++){
        for(int j=0;j<=+i;j++){
            char p='A'+i;
            cout<<p<<" ";
        }
        cout<<endl;
    }
}
int main(){
    int x;
    cin>>x;
    print_pattern16(x);
}

void print_pattern17(int x){
    for(int i=0;i<x;i++){
        //space
        for(int j=0;j<x-i-1;j++){
            cout<<" ";
        }
        //alpha
        char p='A';
        for(int j=0;j<2*i+1;j++){
            if (j>=(2*i+1)/2){
                cout<<p--;
            }
            else cout<<p++;
        }
        //space
        for(int j=0;j<x-i-1;j++){
            cout<<" ";
        }
    cout<<endl;}
}
int main(){
    int x;
    cin>>x;
    print_pattern17(x);
}

void print_pattern18(int x){
    for (int i=0;i<x;i++){
        for(char j='E'-i;j<='E';j++){
            cout<<j;
        }
        cout<<endl; 
    }
}
int main(){
    int x;
    cin>>x;
    print_pattern18(x);
}

void print_pattern19(int x){
    for(int i=0;i<x;i++){
        //upward
        //stars
        for(int j=x-i;j>0;j--){
            cout<<"*";}
        //space
        for(int j=0;j<2*i;j++){cout<<" ";}        
        //stars
        for(int j=x-i;j>0;j--){
            cout<<"*";
        }
        cout<<endl;}
    for(int i=0;i<x;i++){
        //downward
        //stars
        for(int j=0;j<i+1;j++){
            cout<<"*";}
        //space
        for(int j=2*(x-i-1);j>0;j--){cout<<" ";}        
        //stars
        for(int j=0;j<i+1;j++){
            cout<<"*";
        }cout<<endl;
    }
 
}
int main(){
    int x;
    cin>>x;
    print_pattern19(x);
}

void print_pattern20(int x){
        //upward
        for(int i=0;i<x;i++){
        //stars
        for(int j=0;j<i+1;j++){
            cout<<"*";}
        //space
        for(int j=2*(x-i-1);j>0;j--){cout<<" ";}        
        //stars
        for(int j=0;j<i+1;j++){
            cout<<"*";
        }cout<<endl;
    }        
    //downward
    for(int i=1;i<x;i++){
        //stars
        for(int j=x-i;j>0;j--){
            cout<<"*";}
        //space
        for(int j=0;j<2*i;j++){cout<<" ";}        
        //stars
        for(int j=x-i;j>0;j--){
            cout<<"*";
        }
        cout<<endl;}
}
int main(){
    int x;
    cin>>x;
    print_pattern20(x);
}*/

void print_pattern21(int x){}

